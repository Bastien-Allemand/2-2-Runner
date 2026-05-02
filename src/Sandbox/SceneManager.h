#pragma once
class Scene;
class Prefab;

class SceneManager
{
public:
	SceneManager();

	void Update();
	void Draw();
	void AddScene(std::string name,Scene* scene);
	void AddPrefabToLoad(Prefab* prefab);
	std::vector<Prefab*> GetPrefabsToLoad();
	void SetActiveScene(std::string name);
	Scene* GetActiveScene();
	void RemoveScene(std::string name);
private:

	std::unordered_map<std::string,Scene*> m_Scenes;
	Scene* m_pActiveScene = nullptr;
	std::vector<Prefab*> m_prefabsToload;
};