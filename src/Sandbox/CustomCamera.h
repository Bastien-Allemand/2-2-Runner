#pragma once
namespace run {
	class CustomCamera
	{
	public:
		CustomCamera();
		~CustomCamera();

		void SetPosition(gce::Vector3f32 const& pos);
		void SetRotation(gce::Vector3f32 const& rotation);

		void Translate(gce::Vector3f32 const& translation);
		void Rotate(gce::Vector3f32 const& rotation);

		gce::Vector3f32 GetPosition() { return m_pCamera->GetPosition(); };
		gce::Vector3f32 GetRotation() { return m_pCamera->GetRotation(); };

		Camera* GetCamera() { return m_pCamera; }
	
		
	private:
		Camera* m_pCamera;
	};

}