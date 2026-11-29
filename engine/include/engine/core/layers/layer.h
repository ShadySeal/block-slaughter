#pragma once

#include "engine/core/events/event.h"

namespace bk
{
    class Layer
    {
    public:
        Layer() = default;
        virtual ~Layer() = default;

        virtual void onAttach() {}
        virtual void onDetach() {}
        virtual void onUpdate() {}
        virtual void onRender() {}
        virtual void onEvent(Event& event) {}
    };
}
