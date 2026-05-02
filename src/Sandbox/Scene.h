#pragma once
class Scene
{
public:
	virtual ~Scene() = default;

	virtual void Initialize() = 0;
	virtual void OnEnter() = 0;
	virtual void OnExit() = 0;
	virtual void Update() = 0;
	virtual void Draw() = 0;
	virtual void Reset() = 0;

};

