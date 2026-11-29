#pragma once

#include "engine/core/scene.h"

namespace bk
{
    class Renderer
    {
    public:
        Renderer();

        void render();
        void setViewport(int x, int y, int width, int height);

    private:
        void init();
    };
}
