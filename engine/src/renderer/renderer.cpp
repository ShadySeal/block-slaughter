#include <glad/glad.h>

#include "engine/renderer/renderer.h"

#include "engine/core/assert.h"
#include "engine/core/app.h"
#include "engine/core/scene_manager.h"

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
        glm::vec4 bColor = SceneManager::get().getActiveScene().getBackgroundColor();;
        glClearColor(bColor.x, bColor.y, bColor.z, bColor.w);
        glClear(GL_COLOR_BUFFER_BIT);
    }

    void Renderer::setViewport(int x, int y, int width, int height)
    {
        glViewport(x, y, width, height);
    }
}
