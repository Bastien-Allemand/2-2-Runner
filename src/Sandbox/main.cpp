#include "pch.h"
#include "GameManager.h"

int main()
{
	GameManager* gm = GameManager::GetInstance();
	gm->Initializes();
	gm->Run();
    return 0;
}