#pragma once

class Obstacle;
class AssetManager;

class Prefab
{
public:

	Prefab();
	virtual void Initialize() = 0;
	virtual void Update();
	virtual void Draw();
	virtual bool CheckCollision();
	std::vector<Obstacle*>* GetObstacles() { return &m_Obstacles; }
	void ResetSpeed() { m_speed = 0; }
	gce::Vector3f32 GetPosition() { return m_position; }
	void SetPosition(gce::Vector3f32 position){m_position = position;}
	Plane* GetFloor() { return m_pFloor; }


protected:
	bool m_generated = false;
	Plane* m_pFloor;
	std::vector<Obstacle*> m_Obstacles;

	gce::Vector3f32 m_position = {0,0,0};
	gce::Vector3f32 m_scale = {12,1,12};
	gce::Vector3f32 m_color = {1,1,1};
	AssetManager* m_assetManager;
	float m_speed;

};
///////////////////////////////////////////
struct Prefab0 :public Prefab { Prefab0(); void Initialize() override;
};

struct Prefab1 :public Prefab { Prefab1(); void Initialize() override;
};

struct Prefab2 : public Prefab { Prefab2(); void Initialize() override;
};

struct Prefab3 : public Prefab { Prefab3(); void Initialize() override;
};

struct Prefab4 : public Prefab { Prefab4(); void Initialize() override;
};

struct Prefab5 : public Prefab { Prefab5(); void Initialize() override;
};

struct Prefab6 : public Prefab { Prefab6(); void Initialize() override;
};

struct Prefab7 : public Prefab { Prefab7(); void Initialize() override;
};

struct Prefab8 : public Prefab { Prefab8(); void Initialize() override;
};

struct Prefab9 : public Prefab { Prefab9(); void Initialize() override;
};

struct Prefab10 : public Prefab { Prefab10(); void Initialize() override;
};

struct Prefab11 : public Prefab { Prefab11(); void Initialize() override;
};
struct Prefabhole : public Prefab
{
	Prefabhole(); void Initialize() override;
};