#pragma once

#include <glad/glad.h>

#include "engine/renderer/vertex.h"
#include "engine/renderer/texture.h"
#include "engine/renderer/shader.h"

namespace bk
{
    class Mesh
    {
    public:
        Mesh(std::vector<Vertex> vertices, std::vector<unsigned int> indices, std::vector<Texture> textures);

        void draw(Shader &shader);

        std::vector<Vertex> getVertices() const { return m_vertices; };
        std::vector<unsigned int> getIndices() const { return m_indices; };
        std::vector<Texture> getTextures() const { return m_textures; };

    private:
        std::vector<Vertex> m_vertices;
        std::vector<unsigned int> m_indices;
        std::vector<Texture> m_textures;

        unsigned int m_vao, m_vbo, m_ebo;

        void init();
    };
}