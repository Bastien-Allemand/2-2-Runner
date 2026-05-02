#pragma once
class GameManager;
class SceneZombieRunner;
  
class HUD
{
public:
	HUD();
	void TimerDisplay(int timer);
	void PauseDisplay();
	void GameOverDisplay();
	void LoadingDisplay(int load);
	void StartMenuDisplay();
private:
	gce::Font* m_font;
	GameManager* m_gm;
	Window* m_win;
	Text m_backtoMenutxt;
	Text m_loadingtxt;
	Text m_timertxt;
	Text m_pausedtxt;
	Text m_gameOvertxt;
	Text m_startmenutxt;
};

