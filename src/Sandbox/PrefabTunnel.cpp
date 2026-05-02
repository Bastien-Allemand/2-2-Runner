#include "pch.h"
#include "Prefab.h"
#include "PrefabTunnel.h"
#include "Obstacle.h"	
#include "GameManager.h"
#include "AssetManager.h"

TunnelPrefab0::TunnelPrefab0()
{
	m_generated = false;
}

void TunnelPrefab0::Initialize()
{

	m_Obstacles.push_back(new Obstacle(AssetManager::GetInstance()->m_doomShroom, { 0,2,2 }, { 4,4,2 }));
	m_Obstacles[0]->SetTexture(AssetManager::GetInstance()->GetDoomShroomTexture());

	m_pWallL = new Cube;
	m_pWallR = new Cube;
	m_pFloor = new Plane;

	m_pWallL->SetPosition({ -6,0,0 });
	m_pWallL->SetScale({ 1,12,12 });

	m_pWallR->SetPosition({ 6,0,0 });
	m_pWallR->SetScale({ 1,12,12 });

	m_pFloor->SetPosition({ 0,0,0 });
	m_pFloor->SetScale(m_scale);

	m_generated = true;
}

void TunnelPrefab0::Update()
{
	m_pWallL->SetPosition({ m_pWallL->GetPosition().x,m_pWallL->GetPosition().y,m_position.z});
	m_pWallR->SetPosition({ m_pWallR->GetPosition().x,m_pWallR->GetPosition().y,m_position.z });
	m_pFloor->SetPosition(m_position);
	for (int i = 0; i < m_Obstacles.size(); i++)
	{
		m_Obstacles[i]->SetPosition(m_Obstacles[i]->GetOriginPosition() + m_position);
	}

}

void TunnelPrefab0::Draw()
{
	Window* win = GameManager::GetInstance()->GetWindow();
	win->Draw(*m_pFloor);

	for (int i = 0; i < m_Obstacles.size(); i++)
	{
		win->Draw(*m_Obstacles[i]->GetGeo());
	}
	win->Draw(*m_pWallL);
	win->Draw(*m_pWallR);
}

TunnelPrefab1::TunnelPrefab1()
{
	m_generated = false;
}

void TunnelPrefab1::Initialize()
{
	m_Obstacles.push_back(new Obstacle(AssetManager::GetInstance()->m_doomShroom, { 0,2,2 }, { 4,4,2 }));
	m_Obstacles[0]->SetTexture(AssetManager::GetInstance()->GetDoomShroomTexture());
	m_Obstacles.push_back(new Obstacle(AssetManager::GetInstance()->m_doomShroom, { -3,2,2 }, { 4,4,2 }));
	m_Obstacles[0]->SetTexture(AssetManager::GetInstance()->GetDoomShroomTexture());

	m_pWallL = new Cube;
	m_pWallR = new Cube;
	m_pFloor = new Plane;

	m_pWallL->SetPosition({ -6,0,0 });
	m_pWallL->SetScale({ 1,12,12 });

	m_pWallR->SetPosition({ 6,0,0 });
	m_pWallR->SetScale({ 1,12,12 });

	m_pFloor->SetPosition({ 0,0,0 });
	m_pFloor->SetScale(m_scale);

	m_generated = true;
}

void TunnelPrefab1::Update()
{
	m_pWallL->SetPosition({ m_pWallL->GetPosition().x,m_pWallL->GetPosition().y,m_position.z });
	m_pWallR->SetPosition({ m_pWallR->GetPosition().x,m_pWallR->GetPosition().y,m_position.z });
	m_pFloor->SetPosition(m_position);
	for (int i = 0; i < m_Obstacles.size(); i++)
	{
		m_Obstacles[i]->SetPosition(m_Obstacles[i]->GetOriginPosition() + m_position);
	}
}

void TunnelPrefab1::Draw()
{
	Window* win = GameManager::GetInstance()->GetWindow();
	win->Draw(*m_pFloor);

	for (int i = 0; i < m_Obstacles.size(); i++)
	{
		win->Draw(*m_Obstacles[i]->GetGeo());
	}
	win->Draw(*m_pWallL);
	win->Draw(*m_pWallR);
}

TunnelPrefab2::TunnelPrefab2()
{
	m_generated = false;
}

void TunnelPrefab2::Initialize()
{
	m_Obstacles.push_back(new Obstacle(AssetManager::GetInstance()->m_doomShroom, { 0,2,2 }, { 4,4,2 }));
	m_Obstacles[0]->SetTexture(AssetManager::GetInstance()->GetDoomShroomTexture());
	m_Obstacles.push_back(new Obstacle(AssetManager::GetInstance()->m_doomShroom, { 3,2,2 }, { 4,4,2 }));
	m_Obstacles[0]->SetTexture(AssetManager::GetInstance()->GetDoomShroomTexture());

	m_pWallL = new Cube;
	m_pWallR = new Cube;
	m_pFloor = new Plane;

	m_pWallL->SetPosition({ -6,0,0 });
	m_pWallL->SetScale({ 1,12,12 });

	m_pWallR->SetPosition({ 6,0,0 });
	m_pWallR->SetScale({ 1,12,12 });

	m_pFloor->SetPosition({ 0,0,0 });
	m_pFloor->SetScale(m_scale);

	m_generated = true;
}

void TunnelPrefab2::Update()
{
	m_pWallL->SetPosition({ m_pWallL->GetPosition().x,m_pWallL->GetPosition().y,m_position.z });
	m_pWallR->SetPosition({ m_pWallR->GetPosition().x,m_pWallR->GetPosition().y,m_position.z });
	m_pFloor->SetPosition(m_position);
	for (int i = 0; i < m_Obstacles.size(); i++)
	{
		m_Obstacles[i]->SetPosition(m_Obstacles[i]->GetOriginPosition() + m_position);
	}
}

void TunnelPrefab2::Draw()
{
	Window* win = GameManager::GetInstance()->GetWindow();
	win->Draw(*m_pFloor);

	for (int i = 0; i < m_Obstacles.size(); i++)
	{
		win->Draw(*m_Obstacles[i]->GetGeo());
	}
	win->Draw(*m_pWallL);
	win->Draw(*m_pWallR);
}

TunnelPrefab3::TunnelPrefab3()
{
	m_generated = false;
}

void TunnelPrefab3::Initialize()
{
	m_Obstacles.push_back(new Obstacle(AssetManager::GetInstance()->m_doomShroom, { -3,2,2 }, { 4,4,2 }));
	m_Obstacles[0]->SetTexture(AssetManager::GetInstance()->GetDoomShroomTexture());
	m_Obstacles.push_back(new Obstacle(AssetManager::GetInstance()->m_doomShroom, { 3,2,2 }, { 4,4,2 }));
	m_Obstacles[0]->SetTexture(AssetManager::GetInstance()->GetDoomShroomTexture());

	m_pWallL = new Cube;
	m_pWallR = new Cube;
	m_pFloor = new Plane;

	m_pWallL->SetPosition({ -6,0,0 });
	m_pWallL->SetScale({ 1,12,12 });

	m_pWallR->SetPosition({ 6,0,0 });
	m_pWallR->SetScale({ 1,12,12 });

	m_pFloor->SetPosition({ 0,0,0 });
	m_pFloor->SetScale(m_scale);

	m_generated = true;
}

void TunnelPrefab3::Update()
{
	m_pWallL->SetPosition({ m_pWallL->GetPosition().x,m_pWallL->GetPosition().y,m_position.z });
	m_pWallR->SetPosition({ m_pWallR->GetPosition().x,m_pWallR->GetPosition().y,m_position.z });
	m_pFloor->SetPosition(m_position);
	for (int i = 0; i < m_Obstacles.size(); i++)
	{
		m_Obstacles[i]->SetPosition(m_Obstacles[i]->GetOriginPosition() + m_position);
	}
}

void TunnelPrefab3::Draw()
{
	Window* win = GameManager::GetInstance()->GetWindow();
	win->Draw(*m_pFloor);

	for (int i = 0; i < m_Obstacles.size(); i++)
	{
		win->Draw(*m_Obstacles[i]->GetGeo());
	}
	win->Draw(*m_pWallL);
	win->Draw(*m_pWallR);
}

TunnelPrefab4::TunnelPrefab4()
{
	m_generated = false;
}

void TunnelPrefab4::Initialize()
{
	m_Obstacles.push_back(new Obstacle(AssetManager::GetInstance()->m_doomShroom, { -3,2,2 }, { 4,4,2 }));
	m_Obstacles[0]->SetTexture(AssetManager::GetInstance()->GetDoomShroomTexture());


	m_pWallL = new Cube;
	m_pWallR = new Cube;
	m_pFloor = new Plane;

	m_pWallL->SetPosition({ -6,0,0 });
	m_pWallL->SetScale({ 1,12,12 });

	m_pWallR->SetPosition({ 6,0,0 });
	m_pWallR->SetScale({ 1,12,12 });

	m_pFloor->SetPosition({ 0,0,0 });
	m_pFloor->SetScale(m_scale);

	m_generated = true;
}

void TunnelPrefab4::Update()
{
	m_pWallL->SetPosition({ m_pWallL->GetPosition().x,m_pWallL->GetPosition().y,m_position.z });
	m_pWallR->SetPosition({ m_pWallR->GetPosition().x,m_pWallR->GetPosition().y,m_position.z });
	m_pFloor->SetPosition(m_position);
	for (int i = 0; i < m_Obstacles.size(); i++)
	{
		m_Obstacles[i]->SetPosition(m_Obstacles[i]->GetOriginPosition() + m_position);
	}
}

void TunnelPrefab4::Draw()
{
	Window* win = GameManager::GetInstance()->GetWindow();
	win->Draw(*m_pFloor);

	for (int i = 0; i < m_Obstacles.size(); i++)
	{
		win->Draw(*m_Obstacles[i]->GetGeo());
	}
	win->Draw(*m_pWallL);
	win->Draw(*m_pWallR);
}

TunnelPrefab5::TunnelPrefab5()
{
	m_generated = false;
}

void TunnelPrefab5::Initialize()
{
	m_Obstacles.push_back(new Obstacle(AssetManager::GetInstance()->m_doomShroom, { 3,2,2 }, { 4,4,2 }));
	m_Obstacles[0]->SetTexture(AssetManager::GetInstance()->GetDoomShroomTexture());

	m_pWallL = new Cube;
	m_pWallR = new Cube;
	m_pFloor = new Plane;

	m_pWallL->SetPosition({ -6,0,0 });
	m_pWallL->SetScale({ 1,12,12 });

	m_pWallR->SetPosition({ 6,0,0 });
	m_pWallR->SetScale({ 1,12,12 });

	m_pFloor->SetPosition({ 0,0,0 });
	m_pFloor->SetScale(m_scale);

	m_generated = true;
}

void TunnelPrefab5::Update()
{
	m_pWallL->SetPosition({ m_pWallL->GetPosition().x,m_pWallL->GetPosition().y,m_position.z });
	m_pWallR->SetPosition({ m_pWallR->GetPosition().x,m_pWallR->GetPosition().y,m_position.z });
	m_pFloor->SetPosition(m_position);
	for (int i = 0; i < m_Obstacles.size(); i++)
	{
		m_Obstacles[i]->SetPosition(m_Obstacles[i]->GetOriginPosition() + m_position);
	}
}

void TunnelPrefab5::Draw()
{
	Window* win = GameManager::GetInstance()->GetWindow();
	win->Draw(*m_pFloor);

	for (int i = 0; i < m_Obstacles.size(); i++)
	{
		win->Draw(*m_Obstacles[i]->GetGeo());
	}
	win->Draw(*m_pWallL);
	win->Draw(*m_pWallR);
}
