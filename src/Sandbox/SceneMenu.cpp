#include "pch.h"
#include "SceneMenu.h"
#include "Prefab.h"
#include "HeadsUpDisplay.h"
#include "GameManager.h"
#include "GameInputs.h"
#include "SceneManager.h"
#include "CustomCamera.h"
#include "AssetManager.h"

SceneMenu::SceneMenu()
{

}
void SceneMenu::Initialize()
{
	m_ImageDisplay = new Cube();
}
void SceneMenu::OnEnter()
{
	m_prefabsToLoad = GameManager::GetInstance()->GetSceneManager()->GetPrefabsToLoad();
	m_maxPrefabToLoad = m_prefabsToLoad.size();
	GameManager::GetInstance()->GetCustomCamera()->SetPosition({ 0,0,0 });
	m_ImageDisplay->SetTexture(*AssetManager::GetInstance()->GetPvzBackGroundTexture());
	m_ImageDisplay->SetPosition({ 0,0,14 });
	m_ImageDisplay->SetScale({ 22,11.9,1 });
	GameManager::GetInstance()->GetCustomCamera()->SetRotation({ 0,0,0 });
	GameManager::GetInstance()->GetCustomCamera()->SetPosition({ 0,0,0 });

}
void SceneMenu::OnExit()
{
}
void SceneMenu::Update()
{
	if (m_prefabsToLoad.size() > 0)
	{
		m_prefabsToLoad[0]->Initialize();
		m_prefabsToLoad.erase(m_prefabsToLoad.begin());
	}
	else if (GameInputs::GetInputEsc())
		GameManager::GetInstance()->GetSceneManager()->SetActiveScene("ZombieRunner");
}
void SceneMenu::Reset()
{
}
void SceneMenu::Draw()
{
	GameManager::GetInstance()->GetWindow()->Draw(*m_ImageDisplay);
	GameManager::GetInstance()->GetHUD()->StartMenuDisplay();
	int load = 100;
	if (m_maxPrefabToLoad > 0)
		load = static_cast<int>(100 - (m_prefabsToLoad.size() * 100 / m_maxPrefabToLoad));

	GameManager::GetInstance()->GetHUD()->LoadingDisplay(load);
}

void SceneMenu::LoadPrefabAsset(std::vector<Prefab*> prefab)
{
	m_prefabsToLoad = prefab;
}

