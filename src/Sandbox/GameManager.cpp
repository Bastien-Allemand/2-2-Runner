#include "pch.h"
#include "Character.h"
#include "GameManager.h"
#include "HeadsUpDisplay.h"
#include "SceneMenu.h"
#include "CustomCamera.h"
#include <chrono>
#include "SceneManager.h"
#include "SceneZombieRunner.h"
#include "SceneTunnel.h"
GameManager* GameManager::s_pInstance = nullptr;

GameManager* GameManager::GetInstance()
{
	if (s_pInstance == nullptr)
		s_pInstance = new GameManager();
		return s_pInstance;
}

void GameManager::Initializes()
{
	srand(time(nullptr));

	m_pWindow = new Window(L"En�tre", 1920, 1080);
	m_pCamera = new run::CustomCamera();
	m_pCharacter = new Character();
	m_pHUD = new HUD();
	m_pSceneManager = new SceneManager();
	m_pSceneManager->AddScene("ZombieRunner", new SceneZombieRunner());
	m_pSceneManager->AddScene("Tunnel", new SceneTunnel());
	m_pSceneManager->AddScene("Menu", new SceneMenu());

	m_pSceneManager->SetActiveScene("Menu");
}

void GameManager::Run()
{

	while (m_pWindow->IsOpen())
	{
		Draw();
		m_pSceneManager->Update();
	}
}


void GameManager::Draw()
{
	m_pWindow->Begin(*m_pCamera->GetCamera());
	m_pSceneManager->Draw();
	m_pWindow->End();
	m_pWindow->Display();
}
