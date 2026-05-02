#pragma once
class Prefab;
#include "Scene.h"

class SceneMenu : public Scene
{
public:

	SceneMenu();
	void Initialize() override;
	void OnEnter() override;
	void OnExit() override;

	void Update() override;
	void Reset() override;
	void Draw() override;

	void LoadPrefabAsset(std::vector<Prefab*> prefab);
private:
	int m_maxPrefabToLoad;
	Cube* m_ImageDisplay;
	std::vector<Prefab*> m_prefabsToLoad;
};

