#include <glad/glad.h>

#include "engine/renderer/renderer.h"

#include "engine/core/assert.h"
#include "engine/core/app.h"

namespace bk
{
    Renderer::Renderer()
    {
        init();
    }

    void Renderer::init()
    {
        int loaded = gladLoadGLLoader(Window::getProcAddress);
        BK_CORE_ASSERT(loaded, "Could not initialize GLAD!");

        int width = App::get().getWindow().getWindowWidth();
        int height = App::get().getWindow().getWindowHeight();
        setViewport(0, 0, width, height);
    }

    void Renderer::render()
    {
        glClearColor(0, 0, 1, 1);
        glClear(GL_COLOR_BUFFER_BIT);
    }

    void Renderer::setViewport(int x, int y, int width, int height)
    {
        glViewport(0, 0, width, height);
    }
}
