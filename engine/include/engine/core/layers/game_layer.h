#pragma once

#include "engine/core/layers/layer.h"

namespace bk
{
    class GameLayer : public Layer
    {
    public:
        void onAttach() override;
        void onDetach() override;
        void onUpdate(const float& deltaTime) override;
        void onRender(Renderer& renderer) override;
        void onEvent(Event& event) override;
    };
}
