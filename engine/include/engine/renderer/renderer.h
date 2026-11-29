#pragma once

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
