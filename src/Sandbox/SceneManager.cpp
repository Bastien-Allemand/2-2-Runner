#include "pch.h"
#include "SceneManager.h"
#include "Scene.h"

SceneManager::SceneManager()
{

}
void SceneManager::Update()
{
	if (m_pActiveScene != nullptr)
		m_pActiveScene->Update();
}
void SceneManager::Draw()
{
	if (m_pActiveScene != nullptr)
		m_pActiveScene->Draw();
}


void SceneManager::AddScene(std::string name, Scene* scene)
{
	m_Scenes[name] = scene;
	m_Scenes[name]->Initialize();
}

void SceneManager::AddPrefabToLoad(Prefab* prefab)
{
	m_prefabsToload.push_back(prefab);
}

std::vector<Prefab*> SceneManager::GetPrefabsToLoad()
{
	std::vector<Prefab*> prefabvector = m_prefabsToload;
	m_prefabsToload.clear();
	return prefabvector;
}

void SceneManager::SetActiveScene(std::string name)
{
	if (m_pActiveScene != nullptr)
		m_pActiveScene->OnExit();
	m_pActiveScene = m_Scenes[name];
	m_pActiveScene->OnEnter();
}

Scene* SceneManager::GetActiveScene()
{
	return m_pActiveScene;
}

void SceneManager::RemoveScene(std::string name)
{
	m_Scenes.erase(name);
}
