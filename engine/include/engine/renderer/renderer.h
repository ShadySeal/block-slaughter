#pragma once

#include <glm/glm.hpp>

#include "engine/renderer/shader.h"

namespace bk
{
    class Renderer
    {
    public:
        Renderer();

        void init();
        void drawModels();
        void setViewport(int x, int y, int width, int height);
        void shutdown();

    private:
        glm::vec4 m_backgroundColor;

        unsigned int m_vbo, m_vao, m_ebo;
        unsigned int m_shaderProgram;

        Shader m_shader;
    };
}
