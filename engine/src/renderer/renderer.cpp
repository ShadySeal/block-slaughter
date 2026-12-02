#include <glad/glad.h>

#include "engine/renderer/renderer.h"

#include "engine/core/assert.h"
#include "engine/core/app.h"
#include "engine/core/scene_manager.h"

namespace bk
{
    const char* vertexShaderSource =
        "#version 460 core\n"
        "layout (location = 0) in vec3 aPos;\n"
        "void main()\n"
        "{\n"
        "   gl_Position = vec4(aPos.x, aPos.y, aPos.z, 1.0);\n"
        "}\0";

    const char* fragmentShaderSource = 
        "#version 460 core\n"
        "out vec4 FragColor;\n"
        "void main()\n"
        "{\n"
        "   FragColor = vec4(1.0f, 0.5f, 0.2f, 1.0f);\n"
        "}\0";

    Renderer::Renderer()
    {
        
    }

    void Renderer::init()
    {
        int loaded = gladLoadGLLoader(Window::getProcAddress);
        BK_CORE_ASSERT(loaded, "Could not initialize GLAD!");

        int width = App::get().getWindow().getFramebufferWidth();
        int height = App::get().getWindow().getFramebufferHeight();
        setViewport(0, 0, width, height);

        m_backgroundColor = SceneManager::get().getActiveScene().getBackgroundColor();

        m_shader.load("/home/leevi/Projects/block-slaughter/game/assets/shaders/vertex.glsl", "/home/leevi/Projects/block-slaughter/game/assets/shaders/fragment.glsl");

        float vertices[] = {
            0.5f,  0.5f, 0.0f, 1.0f, 0.0f, 0.0f, // top right
            0.5f, -0.5f, 0.0f, 0.0f, 1.0f, 0.0f, // bottom right
            -0.5f, -0.5f, 0.0f, 1.0f, 1.0f, 0.0f,  // bottom left
            -0.5f,  0.5f, 0.0f, 0.0f, 0.0f, 1.0f   // top left 
        };

        unsigned int indices[] = {
            0, 1, 3,
            1, 2, 3
        };

        glGenVertexArrays(1, &m_vao);
        glGenBuffers(1, &m_vbo);
        glGenBuffers(1, &m_ebo);
        glBindVertexArray(m_vao);

        glBindBuffer(GL_ARRAY_BUFFER, m_vbo);
        glBufferData(GL_ARRAY_BUFFER, sizeof(vertices), vertices, GL_STATIC_DRAW);

        glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, m_ebo);
        glBufferData(GL_ELEMENT_ARRAY_BUFFER, sizeof(indices), indices, GL_STATIC_DRAW);

        // position attribute
        glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 6 * sizeof(float), (void*)0);
        glEnableVertexAttribArray(0);
        // color attribute
        glVertexAttribPointer(1, 3, GL_FLOAT, GL_FALSE, 6 * sizeof(float), (void*)(3* sizeof(float)));
        glEnableVertexAttribArray(1);

        glBindBuffer(GL_ARRAY_BUFFER, 0);
    }

    void Renderer::drawModels()
    {
        glClearColor(m_backgroundColor.x,
            m_backgroundColor.y,
            m_backgroundColor.z,
            m_backgroundColor.w);
        glClear(GL_COLOR_BUFFER_BIT);

        m_shader.use();
        glBindVertexArray(m_vao);
        glDrawElements(GL_TRIANGLES, 6, GL_UNSIGNED_INT, 0);
    }

    void Renderer::setViewport(int x, int y, int width, int height)
    {
        glViewport(x, y, width, height);
    }

    void Renderer::shutdown()
    {
        glDeleteVertexArrays(1, &m_vao);
        glDeleteBuffers(1, &m_vbo);
        glDeleteBuffers(1, &m_ebo);
        glDeleteProgram(m_shaderProgram);
    }
}
