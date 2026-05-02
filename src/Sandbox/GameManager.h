#pragma once
namespace run
{
	class CustomCamera;
}
class SceneManager;
class Character;
class HUD;
class GameManager
{
public:
	static GameManager* GetInstance();
	void Initializes();

	void Run();
	void Draw();
	SceneManager* GetSceneManager() { return m_pSceneManager; }
	Character* GetCharacter() { return m_pCharacter; }
	HUD* GetHUD() { return m_pHUD; }
	Window* GetWindow() { return m_pWindow; }
	run::CustomCamera* GetCustomCamera() { return m_pCamera; }
	void AddToScore(float add) {  m_score += add; }
	void ResetScore() { m_score = 0; }
	float GetScore() { return m_score; }
private:
	static GameManager* s_pInstance;
	HUD* m_pHUD;
	Character* m_pCharacter;
	SceneManager* m_pSceneManager;
	Window* m_pWindow;
	float m_score;
	run::CustomCamera* m_pCamera;
};

