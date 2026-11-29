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
    
    void GameLayer::onUpdate()
    {
        
    }

    void GameLayer::onRender()
    {
        App::get().getRenderer().render();
        SceneManager::get().getActiveScene().getBackgroundColor();
    }

    void GameLayer::onEvent(Event& event)
    {

    }
}
