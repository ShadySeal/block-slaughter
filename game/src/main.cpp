#include <engine/core/app.h>
#include <engine/core/log.h>
#include <engine/core/scene_manager.h>
#include <engine/core/scene_props.h>
#include <engine/core/layers/game_layer.h>
#include <engine/core/layers/debug/imgui_layer.h>

#include "game/scenes/main_scene.h"

int main()
{
    bk::Log::init();

    bk::App app;

    bk::SceneManager sceneManager;

    std::shared_ptr<bs::MainScene> mainScene = std::make_shared<bs::MainScene>(bk::SceneProps("Main Scene"));
    sceneManager.addScene(mainScene);
    sceneManager.setActiveScene("Main Scene");

    app.pushLayer(new bk::GameLayer());
    app.pushOverlay(new bk::ImGuiLayer());

    app.run();

    return 0;
}
