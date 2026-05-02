#pragma once
class Obstacle
{
public:
	Obstacle(std::string path, gce::Vector3f32 position, gce::Vector3f32 scale = { 4,2,1 });


	/////////////////////////////////////////////////////////////////////////////////////////

	void SetTexture(Texture* texture);

	void SetPosition(gce::Vector3f32 position) { m_pCustom->SetPosition(position); }

	void SetColor(gce::Vector3f32 color) { m_pCustom->SetColor(color); }

	void SetScale(gce::Vector3f32 scale) { m_pCustom->SetScale(scale); }

	///////////////////////////////////////////////////////////////////////////////////////

	gce::Vector3f32 GetScale() { return m_pCustom->GetScale(); }

	gce::Vector3f32 GetPosition() {	return m_pCustom->GetPosition(); }

	Custom* GetGeo() { return m_pCustom; }

	gce::Vector3f32 GetOriginPosition() { return m_originPosition; }

private:
	
	Custom* m_pCustom;

	gce::Vector3f32 m_originPosition;

};

