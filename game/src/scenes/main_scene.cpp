#include "game/scenes/main_scene.h"
#include "game/backpack.h"

namespace bs
{
    MainScene::MainScene(std::string name)
        : Scene(name)
    {
        std::unique_ptr<Backpack> backpack;
        addEntity(std::make_unique<Backpack>());
    }
}
