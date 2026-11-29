#include <engine/core/app.h>
#include <engine/core/log.h>
#include <engine/core/layers/game_layer.h>
#include <engine/core/layers/debug/imgui_layer.h>

int main()
{
    bk::Log::init();

    bk::App app;

    app.pushLayer(new bk::GameLayer());
    app.pushOverlay(new bk::ImGuiLayer());

    app.run();

    return 0;
}
