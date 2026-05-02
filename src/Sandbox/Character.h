#pragma once
class Character
{
public:
	Character();

	enum class State
	{

		ISONTHEGROUND,
		ISJUMPING,
		ISINTHEAIR

	};

	void Update( int input);

	Geometry* GetPlayerModel() { return m_playerModel; }

	void SetPosition(gce::Vector3f32 Position) { m_playerModel->SetPosition(Position); }

	void Flip();

	void SetState(State state);
	
	gce::Vector3f32 GetPosition() { return m_playerModel->GetPosition(); }
	
	State GetCurrentState() { return m_state; }

	void Jump();

	void Gravity();

	void StopJumping();

	void Reset();

	bool IsFalling();

	void Fall();

	void InitiateClock();

private:
	Custom* m_playerModel;

	State m_state = State::ISONTHEGROUND;

	int m_count;
	float m_flipScore;
	float m_flipSideScore;
	float m_othersideFlipScore;
	float m_timer;

	float m_jumpForce;

	float m_maxHeight ;

	float m_acceleration;

	float m_velocity;

	float m_gravity;
	bool m_flip;
	bool m_sideflip;
	bool m_othersideflip;
	float m_clock;


};

