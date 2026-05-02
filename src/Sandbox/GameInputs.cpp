#include "pch.h"
#include "GameInputs.h"
#include "GameManager.h"
#include "Character.h"
#include "SceneManager.h"
int GameInputs::GetInputMovement()
{
	int value = 0;
	
	if (GetKey(Keyboard::SPACE))
		value = -2;

	if (GetKeyUp(Keyboard::SPACE))
		value = -1;

	if (GetKey(Keyboard::UP_ARROW))
		value = -2;

	if (GetKeyUp(Keyboard::UP_ARROW))
		value = -1;

	if (GetKey(Keyboard::Z))
		value = -2;

	if (GetKeyUp(Keyboard::Z))
		value = -1;

	if (GetKey(Keyboard::W))
		value = -2;

	if (GetKeyUp(Keyboard::W))
		value = -1;

	if (GetKeyDown(Keyboard::LEFT_ARROW))
		value = 2;

	if (GetKeyDown(Keyboard::RIGHT_ARROW))
		value = 1;

	if (GetKeyDown(Keyboard::A))
		value = 2;

	if (GetKeyDown(Keyboard::D) )
		value = 1;

	if (GetKeyDown(Keyboard::E))
		value = 1;

	if (GetKeyDown(Keyboard::Q) )
		value = 2;

	return value;
}
bool GameInputs::GetInputEsc()
{
	if (GetKeyDown(Keyboard::ESC))
	{
		return true;
	}
	return false;
}
