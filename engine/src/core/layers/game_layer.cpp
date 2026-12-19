#include "engine/core/layers/game_layer.h"

#include "engine/core/scene_manager.h"
#include "engine/core/app.h"

namespace bk
{
    void GameLayer::onAttach()
    {

    }

    void GameLayer::onDetach()
    {

    }
    
    void GameLayer::onUpdate(float deltaTime)
    {
        SceneManager::get().getActiveScene().update(deltaTime);
    }

    void GameLayer::onRender(Renderer& renderer)
    {
        renderer.setBackgroundColor(SceneManager::get().getActiveScene().getBackgroundColor());
        SceneManager::get().getActiveScene().render(renderer);
    }

    void GameLayer::onEvent(Event& event)
    {

    }
}
