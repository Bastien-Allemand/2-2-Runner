#pragma once
namespace run
{
	class CustomCamera;
}
class Character;
class Prefab;
class GameManager;
class Window;
class HUD;
#include "Scene.h"

class SceneZombieRunner : public Scene
{
public:
	SceneZombieRunner();
	void Initialize() override;
	void OnEnter() override;
	void OnExit() override;

	void Update() override;
	void Draw() override;

	void CoinUpdate();

	void GenerateCase();
	void CheckCaseEnd();
	void RemoveCases();
	void Reset() override;
	void SetCoin();

private:
	int m_numberofcase = 6;
	HUD* m_hud;
	bool m_paused = false;
	bool m_gameOver = false;
	float m_speed = 1.f;
	GameManager* m_gameManager;
	Window* m_window;
	run::CustomCamera* m_pCamera;
	Character* m_pPlayer;
	std::vector<Prefab*> m_drawable;
	std::vector<Prefab*> m_undrawable;

	Custom* m_coin;

};

