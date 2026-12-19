#pragma once

#include <glm/glm.hpp>

#include "engine/renderer/shader.h"
#include "engine/renderer/model.h"

namespace bk
{
    class Renderer
    {
    public:
        Renderer();

        void init();
        void drawModel(Model& model);
        void setViewport(int x, int y, int width, int height);
        void setBackgroundColor(glm::vec4 color);
        void shutdown();
        
    private:
        glm::vec4 m_backgroundColor;

        unsigned int m_vbo, m_vao, m_ebo;
        unsigned int m_texture;

        Shader m_shader;
        std::vector<std::unique_ptr<Model>> m_models;

        void addModel(std::unique_ptr<Model> model);
    };
}
