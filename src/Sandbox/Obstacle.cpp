#include "pch.h"
#include "Obstacle.h"

Obstacle::Obstacle(std::string path,gce::Vector3f32 position, gce::Vector3f32 scale)
{
	m_pCustom = new Custom(path);

	m_originPosition = position;
	SetPosition(position);
	m_pCustom->SetScale(scale);
}

void Obstacle::SetTexture(Texture* texture)
{
	m_pCustom->SetTexture(*texture);
}