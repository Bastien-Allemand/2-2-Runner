#include "pch.h"
#include "CustomCamera.h"
namespace run {
	CustomCamera::CustomCamera()
	{
		m_pCamera = new Camera(CameraType::PERSPECTIVE);

		m_pCamera->SetFOV(gce::PI / 4.0f);
		m_pCamera->SetFarPlane(500.0f);
		m_pCamera->SetNearPlane(0.001f);

	}
	CustomCamera::~CustomCamera()
	{
	}
	void CustomCamera::SetPosition(gce::Vector3f32 const& pos)
	{
		m_pCamera->SetPosition(pos);
	}
	void CustomCamera::SetRotation(gce::Vector3f32 const& rotation) 
	{
		m_pCamera->SetRotation(rotation);
	}

	void CustomCamera::Translate(gce::Vector3f32 const& translation) 
	{
		m_pCamera->Translate(translation);
	}
	void CustomCamera::Rotate(gce::Vector3f32 const& rotation)
	{
		m_pCamera->Rotate(rotation);
	}

}