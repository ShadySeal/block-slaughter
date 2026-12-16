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
    
    void GameLayer::onUpdate(const float& deltaTime)
    {
        
    }

    void GameLayer::onRender(Renderer& renderer)
    {
        renderer.drawModels();
        SceneManager::get().getActiveScene().getBackgroundColor();
    }

    void GameLayer::onEvent(Event& event)
    {

    }
}
