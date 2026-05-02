#include "pch.h"
#include "AssetManager.h"

AssetManager* AssetManager::s_pInstance = nullptr;

AssetManager::AssetManager()
{
	InitializesTextures();

}

AssetManager* AssetManager::GetInstance()
{
	if (s_pInstance == nullptr)
		s_pInstance = new AssetManager;
	return s_pInstance;
}


void AssetManager::InitializesTextures()
{
	m_squashTexture = new Texture("res/Textures/Squash_Tex.png");
	m_spikeweedTexture = new Texture("res/Textures/Spikeweed_Tex.png");
	m_browncoatTexture = new Texture("res/Textures/BrownCoat_Tex.png");
	m_pvzBackGroundTexture = new Texture("res/Textures/BackGround.png");
	m_groundTexture = new Texture("res/Textures/Ground.png");
	m_doomShroomTexture = new Texture("res/Textures/DoomShroom_Body_Default_Color.png");
	m_coinTexture = new Texture("res/Textures/Coin (N64 Style).png");
}