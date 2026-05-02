#include "pch.h"
#include "Util.h"
#include "Scene.h"
#include "Prefab.h"
#include "Obstacle.h"
#include "Character.h"
#include "GameInputs.h"
#include "GameManager.h"
#include "SceneTunnel.h"
#include "AssetManager.h"
#include "PrefabTunnel.h"
#include "CustomCamera.h"
#include "SceneManager.h"
#include "HeadsUpDisplay.h"

SceneTunnel::SceneTunnel()
{
	m_gameManager = GameManager::GetInstance();
}

void SceneTunnel::Initialize()
{
	m_undrawable.push_back(new TunnelPrefab0);
	m_undrawable.push_back(new TunnelPrefab1);
	m_undrawable.push_back(new TunnelPrefab2);
	m_undrawable.push_back(new TunnelPrefab3);
	m_undrawable.push_back(new TunnelPrefab4);
	m_undrawable.push_back(new TunnelPrefab5);
	for (size_t i = 0; i < m_undrawable.size(); i++)
		m_gameManager->GetSceneManager()->AddPrefabToLoad(m_undrawable[i]);
}

void SceneTunnel::OnEnter()
{
	if (m_undrawable.size() == 0)
		Initialize();
	m_numberofcase = 4;
	m_hud = m_gameManager->GetHUD();
	m_pPlayer = m_gameManager->GetCharacter();
	m_pPlayer->SetPosition({ 0,0,0 });
	m_pCamera = m_gameManager->GetCustomCamera();
	for (int i = 0; i < m_numberofcase; i++)
	{
		GenerateCase();
	}
	m_pCamera->SetRotation({ 27,0,0 });
	m_pCamera->SetPosition({ 0,6,-7 });
}

void SceneTunnel::OnExit()
{
	RemoveCases();
	m_maxtime = 60.f;
}

void SceneTunnel::Update()
{
	if (GameInputs::GetInputEsc())
	{
		if (m_gameOver)
			Reset();
		else
			m_paused = !m_paused;
	}



	if (m_paused == false)
	{
		float dt = m_window->GetDeltaTime();
		m_gameManager->AddToScore(dt * m_speed);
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

		CheckCaseEnd();
	}

	if (m_maxtime <= 0)
	{
		m_gameManager->GetSceneManager()->SetActiveScene("ZombieRunner");

	}
	else
		m_maxtime -= m_window->GetDeltaTime();
}

void SceneTunnel::Draw()
{
	m_window = m_gameManager->GetWindow();
	m_window->Draw(*m_pPlayer->GetPlayerModel());
	m_hud->TimerDisplay(m_gameManager->GetScore());
	for (size_t i = 0; i < m_drawable.size(); i++)
		m_drawable[i]->Draw();

	if (m_paused)
		m_hud->PauseDisplay();

	if (m_gameOver)
		m_hud->GameOverDisplay();
}

void SceneTunnel::GenerateCase()
{
	//init cases and add to vector of case
	int value = rand() % (m_undrawable.size() - 1);
	gce::Vector3f32 pos = { 0,0,0 };
	if (m_drawable.size() > 0)
	{
		pos = m_drawable.back()->GetPosition();
	}

	m_drawable.push_back(m_undrawable[value]);

	m_drawable.back()->SetPosition({ 0 ,-2, pos.z + 12 });
	m_undrawable.erase(m_undrawable.begin() + value);
}
void SceneTunnel::CheckCaseEnd()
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
void SceneTunnel::RemoveCases()
{
	int size = m_drawable.size();
	for (size_t i = 0; i < size; i++)
	{
		m_undrawable.push_back(m_drawable[0]);
		m_drawable.erase(m_drawable.begin() + 0);
	}
}
void SceneTunnel::Reset()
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
}

