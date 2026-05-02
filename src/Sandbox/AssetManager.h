#pragma once
class AssetManager
{
public:
	AssetManager();
	static AssetManager* GetInstance();
	void InitializesTextures();

	Texture* GetSpikeweedTexture() { return m_spikeweedTexture; }
	Texture* GetSquashTexture() { return m_squashTexture; }
	Texture* GetBrowncoatTexture() { return m_browncoatTexture; }
	Texture* GetPvzBackGroundTexture() { return m_pvzBackGroundTexture; }
	Texture* GetGroundTexture() { return m_groundTexture; }
	Texture* GetDoomShroomTexture() { return m_doomShroomTexture; }
	Texture* Getcointexture() { return m_coinTexture; }

	std::string m_squash = "res/Obj/Squash.obj";
	std::string m_spikeweed = "res/Obj/Spikeweed.obj";
	std::string m_browncoat = "res/Obj/Browncoat.obj";
	std::string m_doomShroom = "res/Obj/DoomShroom.obj";
	std::string m_coinobj = "res/Obj/Coin (N64 Style).obj";
private:
	static AssetManager* s_pInstance;
	Texture* m_coinTexture;
	Texture* m_doomShroomTexture;
	Texture* m_spikeweedTexture;
	Texture* m_squashTexture;
	Texture* m_browncoatTexture;
	Texture* m_pvzBackGroundTexture;
	Texture* m_groundTexture;
};

