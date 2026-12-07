#pragma once

#include <glad/glad.h>

#include "engine/renderer/mesh.h"

namespace bk
{
    class Model
    {
    public:
        Model(Mesh mesh)
            : m_mesh(mesh) {}

        void create();

    private:
        Mesh m_mesh;
        GLuint m_vao;
        GLuint m_vbo;
        GLuint m_ebo;
    };
}