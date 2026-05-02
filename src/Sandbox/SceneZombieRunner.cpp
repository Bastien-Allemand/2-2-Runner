#include "pch.h"
#include "Util.h"
#include "Scene.h"
#include "Prefab.h"
#include "Character.h"
#include "GameInputs.h"
#include "GameManager.h"
#include "CustomCamera.h"
#include "PrefabTunnel.h"
#include "AssetManager.h"
#include "SceneManager.h"
#include "HeadsUpDisplay.h"
#include "SceneZombieRunner.h"
SceneZombieRunner::SceneZombieRunner()
{
	m_gameManager = GameManager::GetInstance();	
	m_window = m_gameManager->GetWindow();
}

void SceneZombieRunner::Initialize()
{
	m_undrawable.push_back(new Prefab0);
	m_undrawable.push_back(new Prefab1);
	m_undrawable.push_back(new Prefab2);
	m_undrawable.push_back(new Prefab3);
	m_undrawable.push_back(new Prefab4);
	m_undrawable.push_back(new Prefab5);
	m_undrawable.push_back(new Prefab6);
	m_undrawable.push_back(new Prefab7);
	m_undrawable.push_back(new Prefab8);
	m_undrawable.push_back(new Prefab9);
	m_undrawable.push_back(new Prefab10);
	m_undrawable.push_back(new Prefab11);
	m_undrawable.push_back(new Prefabhole);

	m_coin = new Custom(AssetManager::GetInstance()->m_coinobj);
	m_coin->SetTexture(*AssetManager::GetInstance()->Getcointexture());
	m_coin->SetRotation({ 0,90,0 });

	for (size_t i = 0; i < m_undrawable.size(); i++)
	{
		m_gameManager->GetSceneManager()->AddPrefabToLoad(m_undrawable[i]);
	}
}

void SceneZombieRunner::OnEnter()
{
	if (m_undrawable.size() == 0)
		Initialize();

	m_numberofcase = 9;
	m_hud = m_gameManager->GetHUD();
	m_pPlayer = m_gameManager->GetCharacter();
	m_pCamera = m_gameManager->GetCustomCamera();
	RemoveCases();
	m_gameOver = false;
	m_pPlayer->SetPosition({ 0,0,0 });
	m_pPlayer->InitiateClock();
	m_paused = false;


	for (size_t i = 0; i < m_undrawable.size(); i++)
	{
		m_undrawable[i]->SetPosition({ 0,0,0 });
		m_undrawable[i]->ResetSpeed();
	}
	for (int i = 0; i < m_numberofcase; i++)
	{
		GenerateCase();
	}
	SetCoin();
	m_pCamera->SetRotation({ 27,0,0 });
	m_pCamera->SetPosition({ 0,6,-7 });
}

void SceneZombieRunner::OnExit()
{
	RemoveCases();
}

void SceneZombieRunner::Update()
{
	if (GameInputs::GetInputEsc())
	{
		if (m_gameOver)
			Reset();
		else
			m_paused = !m_paused;
	}

	

	if ( m_paused == false)
	{
		float dt = m_window->GetDeltaTime();
		m_gameManager->AddToScore(dt * m_speed);
		CoinUpdate();
	
	
		if (m_coin->GetPosition().z < -2 )
			SetCoin();

		if (Util::CheckGeoToGeoCollisiong(*m_pPlayer->GetPlayerModel(),*m_coin ))
		{
			m_gameManager->AddToScore(100);
			SetCoin();
		}
	
		m_pPlayer->Update(GameInputs::GetInputMovement());
		

		for (size_t i = 0; i < m_drawable.size(); i++)
		{
			m_speed += 0.1f * dt;
			gce::Vector3f32 pos = m_drawable[i]->GetPosition();
			pos.z -= m_speed * dt;
			m_drawable[i]->SetPosition(pos);
			m_drawable[i]->Update();

			if (m_drawable[i]->CheckCollision())
			{
				m_gameOver = true;
				m_paused = true;
			}
		}
		if (Util::CheckSphereToPlaneCollision(*m_pPlayer->GetPlayerModel(), *m_drawable[0]->GetFloor()))
			m_pPlayer->Reset();

		else if (m_pPlayer->IsFalling() == true)
			m_pPlayer->Fall();

		if (m_pPlayer->GetPosition().y <= -10)
		{
			m_gameManager->GetSceneManager()->SetActiveScene("Tunnel");
		}
		CheckCaseEnd();
	}
}

void SceneZombieRunner::Draw()
{

	m_window->Draw(*m_pPlayer->GetPlayerModel());
	m_window->Draw(*m_coin);
	m_hud->TimerDisplay(m_gameManager->GetScore());
	for (size_t i = 0; i < m_drawable.size(); i++)
		m_drawable[i]->Draw();

	if (m_paused)
		m_hud->PauseDisplay();

	if (m_gameOver)
		m_hud->GameOverDisplay();
}

void SceneZombieRunner::CoinUpdate()
{
	gce::Vector3f32 pos = m_coin->GetPosition();
	pos.z -= 10 * m_window->GetDeltaTime();
	m_coin->SetPosition(pos);
}


void SceneZombieRunner::GenerateCase()
{
	//init cases and add to vector of case
	int value = rand() % (m_undrawable.size()-1);
	gce::Vector3f32 pos = { 0,-2,0 };
	if (m_drawable.size() > 0)
	{
		pos = m_drawable.back()->GetPosition();
	}

	m_drawable.push_back(m_undrawable[value]);

	m_drawable.back()->SetPosition({ 0 ,-2, pos.z + 12});
	m_undrawable.erase(m_undrawable.begin() + value);
}


void SceneZombieRunner::CheckCaseEnd()
{
	int size = m_drawable.size();
	for (size_t i = 0; i < size; i++)
	{
		if (m_drawable[i]->GetPosition().z < -12)
		{
			m_undrawable.push_back(m_drawable[i]);
			m_drawable.erase(m_drawable.begin() + i);
			GenerateCase();
		}
	}

}

void SceneZombieRunner::RemoveCases()
{
	int size = m_drawable.size();
	for (size_t i = 0; i < size; i++)
	{
		m_undrawable.push_back(m_drawable[0]);
		m_drawable.erase(m_drawable.begin() + 0);
	}
}

void SceneZombieRunner::Reset()
{
	RemoveCases();
	m_gameOver = false;
	m_pPlayer->SetPosition({ 0,0,0 });
	m_pPlayer->InitiateClock();
	m_gameManager->ResetScore();
	m_paused = false;
	m_speed = 1.f;

	for (size_t i = 0; i < m_undrawable.size(); i++)
	{
		m_undrawable[i]->SetPosition({ 0,0,0 });
		m_undrawable[i]->ResetSpeed();
	}
	for (int i = 0; i < m_numberofcase; i++)
	{
		GenerateCase();
	}
	SetCoin();
}

void SceneZombieRunner::SetCoin()
{
	gce::Vector3f32 pos = m_drawable[m_drawable.size()-1]->GetPosition();
	int value = rand() % 3;
	pos.y = -2;
	pos.z -= 2;
	switch (value)
	{
	case(0):
	{
		pos.x = -3;
		break;
	}
	case(1):
	{
		pos.x = 0;
		break;
	}
	case(2):
	{
		pos.x = 3;
		break;
	}
	default:
		break;
	}
	m_coin->SetPosition(pos);
}

