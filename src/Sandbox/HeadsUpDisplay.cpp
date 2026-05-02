#include "pch.h"
#include "HeadsUpDisplay.h"
#include "GameManager.h"
#include "SceneManager.h"
#include "Scene.h"

HUD::HUD()
{
	m_gm = GameManager::GetInstance();
	m_win = m_gm->GetWindow();
	m_font = new gce::Font(L"Arial");

	m_timertxt.SetFont(m_font);
	m_timertxt.SetColor(gce::Color::Blue);
	m_timertxt.SetOpacity(100);
	m_timertxt.SetPosition({ 1,10 });

	m_pausedtxt.SetFont(m_font);
	m_pausedtxt.SetColor(gce::Color::Red);
	m_pausedtxt.SetOpacity(100);
	m_pausedtxt.SetPosition({ 760,200 });
	m_pausedtxt.SetText
	(  L"+-------------------------+\n"
		"|         Paused           |\n"
		"|                                |\n"
		"|                                |\n"
		"|                                |\n"
		"|                                |\n"
		"|                                |\n"
		"|                                |\n"
		"+-------------------------+");

	m_backtoMenutxt.SetFont(m_font);
	m_backtoMenutxt.SetColor(gce::Color::Red);
	m_backtoMenutxt.SetOpacity(100);
	m_backtoMenutxt.SetPosition({ 850,300 });
	m_backtoMenutxt.SetText(L"Main Menu");


	m_gameOvertxt.SetFont(m_font);
	m_gameOvertxt.SetColor(gce::Color::Blue);
	m_gameOvertxt.SetOpacity(100);
	m_gameOvertxt.SetPosition({ 760,400 });
	m_gameOvertxt.SetText(L"      GameOver \n Press esc to replay");

	m_loadingtxt.SetFont(m_font);
	m_loadingtxt.SetColor(gce::Color::Green);
	m_loadingtxt.SetOpacity(100);
	m_loadingtxt.SetPosition({ 800, 590 });

	m_startmenutxt.SetFont(m_font);
	m_startmenutxt.SetColor(gce::Color::Magenta);
	m_startmenutxt.SetOpacity(100);
	m_startmenutxt.SetPosition({ 800, 540 });
	m_startmenutxt.SetText(L"Press esc to start");
}
void HUD::TimerDisplay(int timer)
{
	m_timertxt.SetText(L"Score: " + std::to_wstring(timer/10));
	m_win->DrawText(m_timertxt);
}

void HUD::PauseDisplay()
{
	m_win->DrawText(m_pausedtxt);
	gce::Vector2f32 pos = GetMousePosition();
	if (pos.x > 850 && pos.x < 1100 && pos.y > 290 && pos.y < 350)
	{
		m_backtoMenutxt.SetColor(gce::Color::Yellow);
		if (GetButton(Mouse::LEFT))
		{
			GameManager::GetInstance()->GetSceneManager()->GetActiveScene()->Reset();
			GameManager::GetInstance()->GetSceneManager()->SetActiveScene("Menu");
		}
	}
	else
		m_backtoMenutxt.SetColor(gce::Color::Red);
	m_win->DrawText(m_backtoMenutxt);
}

void HUD::GameOverDisplay()
{
	m_win->DrawText(m_gameOvertxt);
}
void HUD::LoadingDisplay(int load)
{
	m_loadingtxt.SetText(L"Loading... " + std::to_wstring(load) + L"%");
	m_win->DrawText(m_loadingtxt);
}

void HUD::StartMenuDisplay()
{
	m_win->DrawText(m_startmenutxt);
}
