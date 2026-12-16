#pragma once

#include "engine/core/events/event.h"
#include "engine/renderer/renderer.h"

namespace bk
{
    class Layer
    {
    public:
        Layer() = default;
        virtual ~Layer() = default;

        virtual void onAttach() {}
        virtual void onDetach() {}
        virtual void onUpdate(const float& deltaTime) {}
        virtual void onRender(Renderer& renderer) {}
        virtual void onEvent(Event& event) {}
    };
}
