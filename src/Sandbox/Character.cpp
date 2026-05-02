#include "pch.h"
#include "Character.h"
#include "GameManager.h"
#include "Util.h"
#include "SceneZombieRunner.h"
#include "Prefab.h"
#include "GameInputs.h"
#include "AssetManager.h"
#include "SceneManager.h"
Character::Character()
{
	m_playerModel = new Custom("res/Obj/Browncoat.obj");
	m_playerModel->SetTexture(*AssetManager::GetInstance()->GetBrowncoatTexture());
	m_playerModel->SetPosition({ 0,0,0 });
	m_playerModel->SetScale({ 1,1,1 });

	m_flip = false;
	//Init variable

	m_state = State::ISONTHEGROUND;

	m_timer = 0.0f;

	m_jumpForce = 0.50f;

	m_maxHeight = 3.0f;

	m_velocity = 0.0f;

	m_gravity = 0.12f;

	InitiateClock();

	m_acceleration = 0.02f;

	m_count = 0;
}

void Character::Flip()
{
	if (m_flip)
	{
		m_flipScore += GameManager::GetInstance()->GetWindow()->GetDeltaTime() * 999;
		if (m_flipScore >= 360)
		{
			m_flipScore = 0;
			m_flip = false;
		}
	}
	if (m_sideflip)
	{
		m_flipSideScore += GameManager::GetInstance()->GetWindow()->GetDeltaTime() * 999;
		if (m_flipSideScore >= 360)
		{
			m_flipSideScore = 0;
			m_sideflip = false;
		}

	}
	if (m_othersideflip)
	{
		m_othersideFlipScore += GameManager::GetInstance()->GetWindow()->GetDeltaTime() * 999;
		if (m_othersideFlipScore >= 360)
		{
			m_othersideFlipScore = 0;
			m_othersideflip = false;
		}

	}
	m_playerModel->SetRotation({ m_flipScore,m_flipSideScore,m_othersideFlipScore });
}

void Character::SetState(State state)
{
	m_state = state;
}

void Character::Update(int input)
{
	gce::Vector3f32 position = GetPosition();
	if (input == -1)
		StopJumping();
	if (input == -2 && m_state == State::ISONTHEGROUND)
	{
		m_velocity = 30.0f;
  		m_state = State::ISJUMPING;
		m_flip = true;
	}
	if (input == 2 && position.x > -3.0f)
	{
		m_sideflip = true;
		SetPosition({ position.x - 3.0f, position.y, position.z });
	}
	if (input == 1 && position.x < 3.0f)
	{
		m_othersideflip = true;
		SetPosition({ position.x + 3.0f, position.y, position.z });
	}
	Jump();
	Gravity();
	Flip();
	
}

void Character::Jump()
{
	if (m_state != State::ISJUMPING)
		return;

	gce::Vector3f32 position = m_playerModel->GetPosition();
	float y = position.y;

	
	m_timer += GameManager::GetInstance()->GetWindow()->GetDeltaTime();

	y += m_jumpForce * m_timer * m_velocity;
	

	m_playerModel->SetPosition({ position.x,y,position.z });

	if (m_velocity > 0.1f)
	{
		m_velocity = m_velocity / 1.25f;
	}
	

	if (y >= m_maxHeight)
	{
      	m_clock = 0.03f;
		StopJumping();
	}		
}



void Character::Gravity()
{
	if (m_clock > 0)
	{
  		m_clock -= GameManager::GetInstance()->GetWindow()->GetDeltaTime();
		return ;
	}

	if (m_state != State::ISINTHEAIR)
		return ;
	
	
	gce::Vector3f32 position = m_playerModel->GetPosition();

	float y = position.y;

	m_timer += GameManager::GetInstance()->GetWindow()->GetDeltaTime();

	y -= m_gravity * m_timer * m_velocity;

	

	m_playerModel->SetPosition({ position.x,y,position.z });

    m_velocity += m_acceleration;

}

void Character::StopJumping()
{
	if (m_state == State::ISINTHEAIR)
		return;
	if (GetPosition().y >= m_maxHeight)
	{
		SetState(State::ISINTHEAIR);
		m_timer = 0.0f;
		m_velocity = 0.0f;
		m_count++;

	}
	else
	{
		if (m_count == 0)
		{
			SetState(State::ISINTHEAIR);
 			m_timer = 0.0f;
			m_velocity = 0.0f;

		}
		else
			m_count = 0;
	}
	
		
}

void Character::Reset()
{
	m_timer = 0.0f;
	m_state = State::ISONTHEGROUND;
	m_velocity = 0.0f;
	m_count = 0;
}

bool Character::IsFalling()
{
	if (m_state != State::ISJUMPING)
		return true;
	return false;
}

void Character::Fall()
{
	m_state = State::ISINTHEAIR;
}

void Character::InitiateClock()
{
	m_clock = 3.0f;
}
