#include "pch.h"
#include "AssetManager.h"
#include "Util.h"
#include "Scene.h"
#include "Prefab.h"
#include "Obstacle.h"	
#include "Character.h"
#include "GameManager.h"
#include "SceneManager.h"

Prefab::Prefab(){}

void Prefab::Update()
{
	m_pFloor->SetPosition(m_position);
	for (int i = 0; i < m_Obstacles.size(); i++)
	{
		m_Obstacles[i]->SetPosition(m_Obstacles[i]->GetOriginPosition() + m_position);
	}

}

void Prefab::Draw()
{
	Window* win = GameManager::GetInstance()->GetWindow();
	win->Draw(*m_pFloor);

	for (int i = 0; i < m_Obstacles.size(); i++)
	{
		win->Draw(*m_Obstacles[i]->GetGeo());
	}
}

bool Prefab::CheckCollision()
{
	for (int i = 0; i < m_Obstacles.size(); i++)
	{
		if (Util::CheckSphereToRectCollision(*GameManager::GetInstance()->GetCharacter()->GetPlayerModel(), *m_Obstacles[i]->GetGeo()))
			return true;
	}
	return false;
}

//////////////////////////////////////////////////////////////////////////////////////////

Prefab0::Prefab0() 
{
	m_assetManager = AssetManager::GetInstance();
	m_generated = false;
}
//obs on the left
void Prefab0::Initialize()
{
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_spikeweed, {-3,1,2}));
	m_Obstacles[0]->SetTexture(m_assetManager->GetSpikeweedTexture());

	m_pFloor = new Plane();
	SetPosition(m_position);
	m_pFloor->SetColor({ 0.5f, 0.5f, 0.5f });
	m_pFloor->SetScale(m_scale);
	m_pFloor->SetTexture(*m_assetManager->GetGroundTexture());
	m_generated = true;
}

Prefab1::Prefab1()
{
	m_assetManager = AssetManager::GetInstance();
	m_generated = false;
}
//obs on left and middle
void Prefab1::Initialize()
{
	//Obstacle
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_spikeweed,{ -3,1,2 }));
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_spikeweed,{ 0,1,2 }));
	m_Obstacles[0]->SetTexture(m_assetManager->GetSpikeweedTexture());
	m_Obstacles[1]->SetTexture(m_assetManager->GetSpikeweedTexture());

	m_pFloor = new Plane();
	SetPosition(m_position);
	m_pFloor->SetColor({ 0.5f, 0.5f, 0.5f });
	m_pFloor->SetScale(m_scale);
	m_pFloor->SetTexture(*m_assetManager->GetGroundTexture());
	m_generated = true;
}

Prefab2::Prefab2()
{
	m_assetManager = AssetManager::GetInstance();
	m_generated = false;
}
//obs on right
void Prefab2::Initialize()
{
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_spikeweed,{ 3,1,2 }));
	m_Obstacles[0]->SetTexture(m_assetManager->GetSpikeweedTexture());

	m_pFloor = new Plane();
	SetPosition(m_position);
	m_pFloor->SetColor({ 0.5f, 0.5f, 0.5f });
	m_pFloor->SetScale(m_scale);
	m_pFloor->SetTexture(*m_assetManager->GetGroundTexture());
	m_generated = true;
}

Prefab3::Prefab3()
{
	m_assetManager = AssetManager::GetInstance();
	m_generated = false;
}
//obs on right and middle
void Prefab3::Initialize()
{
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_spikeweed,{ 3,1,2 }));
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_spikeweed, { 0,1,2 }));
	m_Obstacles[0]->SetTexture(m_assetManager->GetSpikeweedTexture());
	m_Obstacles[1]->SetTexture(m_assetManager->GetSpikeweedTexture());

	m_pFloor = new Plane();
	SetPosition(m_position);
	m_pFloor->SetColor({ 0.5f, 0.5f, 0.5f });
	m_pFloor->SetScale(m_scale);
	m_pFloor->SetTexture(*m_assetManager->GetGroundTexture());
	m_generated = true;
}

Prefab4::Prefab4()
{
	m_assetManager = AssetManager::GetInstance();
	m_generated = false;
}
//tall obs on middle
void Prefab4::Initialize()
{
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_squash, { 0,2,2 },{4,4,2}));
	m_Obstacles[0]->SetTexture(m_assetManager->GetSquashTexture());

	m_pFloor = new Plane();
	SetPosition(m_position);
	m_pFloor->SetColor({ 0.5f, 0.5f, 0.5f });
	m_pFloor->SetScale(m_scale);
	m_pFloor->SetTexture(*m_assetManager->GetGroundTexture());
	m_generated = true;
}

Prefab5::Prefab5()
{
	m_assetManager = AssetManager::GetInstance();
	m_generated = false;
}
//tall obs on left
void Prefab5::Initialize()
{
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_squash,{ -3,2,2 },{4,4,2}));
	m_Obstacles[0]->SetTexture(m_assetManager->GetSquashTexture());

	m_pFloor = new Plane();
	SetPosition(m_position);
	m_pFloor->SetColor({ 0.5f, 0.5f, 0.5f });
	m_pFloor->SetScale(m_scale);
	m_pFloor->SetTexture(*m_assetManager->GetGroundTexture());
	m_generated = true;
}

Prefab6::Prefab6()
{
	m_assetManager = AssetManager::GetInstance();
	m_generated = false;
}
//tall obs on right
void Prefab6::Initialize()
{
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_squash, { 3,2,2 }, { 4,4,2 }));
	m_Obstacles[0]->SetTexture(m_assetManager->GetSquashTexture());

	m_pFloor = new Plane();
	SetPosition(m_position);
	m_pFloor->SetColor({ 0.5f, 0.5f, 0.5f });
	m_pFloor->SetScale(m_scale);
	m_pFloor->SetTexture(*m_assetManager->GetGroundTexture());
	m_generated = true;
}

Prefab7::Prefab7()
{
	m_assetManager = AssetManager::GetInstance();
	m_generated = false;
}
//obs on left and right
void Prefab7::Initialize()
{
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_spikeweed, { 3,1,2 }));
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_spikeweed, { -3,1,2 }));
	m_Obstacles[0]->SetTexture(m_assetManager->GetSpikeweedTexture());
	m_Obstacles[1]->SetTexture(m_assetManager->GetSpikeweedTexture());

	m_pFloor = new Plane();
	SetPosition(m_position);
	m_pFloor->SetColor({ 0.5f, 0.5f, 0.5f });
	m_pFloor->SetScale(m_scale);
	m_pFloor->SetTexture(*m_assetManager->GetGroundTexture());
	m_generated = true;
}

Prefab8::Prefab8()
{
	m_assetManager = AssetManager::GetInstance();
	m_generated = false;
}
//tall obs left and right
void Prefab8::Initialize()
{
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_squash, { 3,2,2 }, { 4,4,2 }));
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_squash, { -3,2,2 }, { 4,4,2 }));
	m_Obstacles[0]->SetTexture(m_assetManager->GetSquashTexture());
	m_Obstacles[1]->SetTexture(m_assetManager->GetSquashTexture());

	m_pFloor = new Plane();
	SetPosition(m_position);
	m_pFloor->SetColor({ 0.5f, 0.5f, 0.5f });
	m_pFloor->SetScale(m_scale);
	m_pFloor->SetTexture(*m_assetManager->GetGroundTexture());
	m_generated = true;
}

Prefab9::Prefab9()
{
	m_assetManager = AssetManager::GetInstance();
	m_generated = false;
}
//obs left mid and right
void Prefab9::Initialize()
{
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_spikeweed, { 3,1,2 }));
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_spikeweed, { -3,1,2 }));
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_spikeweed, { 0,1,2 }));
	m_Obstacles[0]->SetTexture(m_assetManager->GetSpikeweedTexture());
	m_Obstacles[1]->SetTexture(m_assetManager->GetSpikeweedTexture());
	m_Obstacles[2]->SetTexture(m_assetManager->GetSpikeweedTexture());

	m_pFloor = new Plane();
	SetPosition(m_position);
	m_pFloor->SetColor({ 0.5f, 0.5f, 0.5f });
	m_pFloor->SetScale(m_scale);
	m_pFloor->SetTexture(*m_assetManager->GetGroundTexture());
	m_generated = true;
}

Prefab10::Prefab10()
{
	m_assetManager = AssetManager::GetInstance();
	m_generated = false;
}
//tall obs left and mid
void Prefab10::Initialize()
{
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_squash, { 3,2,2 }, { 4,4,2 }));
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_squash, { 0,2,2 }, { 4,4,2 }));
	m_Obstacles[0]->SetTexture(m_assetManager->GetSquashTexture());
	m_Obstacles[1]->SetTexture(m_assetManager->GetSquashTexture());

	m_pFloor = new Plane();
	SetPosition(m_position);
	m_pFloor->SetColor({ 0.5f, 0.5f, 0.5f });
	m_pFloor->SetScale(m_scale);
	m_pFloor->SetTexture(*m_assetManager->GetGroundTexture());
	m_generated = true;
}

Prefab11::Prefab11()
{
	m_assetManager = AssetManager::GetInstance();
	m_generated = false;
}
//tall obs right and mid
void Prefab11::Initialize()
{
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_squash, { 0,2,2 }, { 4,4,2 }));
	m_Obstacles.push_back(new Obstacle(m_assetManager->m_squash, { -3,2,2 }, { 4,4,2 }));
	m_Obstacles[0]->SetTexture(m_assetManager->GetSquashTexture());
	m_Obstacles[1]->SetTexture(m_assetManager->GetSquashTexture());

	m_pFloor = new Plane();
	SetPosition(m_position);
	m_pFloor->SetColor({ 0.5f, 0.5f, 0.5f });
	m_pFloor->SetScale(m_scale);
	m_pFloor->SetTexture(*m_assetManager->GetGroundTexture());
	m_generated = true;
}

Prefabhole::Prefabhole()
{
	m_assetManager = AssetManager::GetInstance();
	m_generated = false;
}

void Prefabhole::Initialize()
{
	m_pFloor = new Plane();

	m_pFloor->SetPosition({ 0,-2,0 });
	m_pFloor->SetScale({2,1,12});
	m_pFloor->SetColor({ 0.5f, 0.5f, 0.5f });
	m_pFloor->SetTexture(*m_assetManager->GetGroundTexture());
	m_generated = true;
}
