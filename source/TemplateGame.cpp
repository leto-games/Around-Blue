#include "TemplateGame.hpp"

// ----------------------------------------------------------------------------------------------------

TemplateGame::TemplateGame(const AppBinHeader& header) : BaseGame{ header } 
{
}

#include "Scenes/SceneID.hpp"

#include "Scenes/WelcomeScene.hpp"
#include "Scenes/MainScene.hpp"
#include "Scenes/LevelsScene.hpp"
#include "Scenes/GameScene.hpp"

//#include "Data/GameData.hpp"
//#include "Bitmaps/Bitmaps.hpp"
//#include "Bitmaps/BitmapsWithEffects.hpp"


//using namespace Battleship;

void game_callback(uint32_t id, const void* data, uint32_t size)
{

}

bool TemplateGame::CustomInit()
{
	AddSceneBuilder<WelcomeScene>(TemplateGame_Scene::WELCOME);
	AddSceneBuilder<MainScene>(TemplateGame_Scene::MAIN);
	AddSceneBuilder<LevelsScene>(TemplateGame_Scene::LEVELS);
	AddSceneBuilder<GameScene>(TemplateGame_Scene::GAME);
	
	SwitchScene((uint8_t) TemplateGame_Scene::WELCOME);
	return true;
}

void TemplateGame::CustomClose()
{
	//my_field = nullptr;
	//opp_field = nullptr;
}

TemplateGame* GameInstance = nullptr;
