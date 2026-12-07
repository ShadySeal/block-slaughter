#pragma once

#include <glad/glad.h>

#include "engine/renderer/vertex.h"

namespace bk
{
    struct Mesh
    {
        std::vector<Vertex> vertices;
        std::vector<GLushort> indices;

        Mesh(std::vector<Vertex> vertices, std::vector<GLushort> indices)
            : vertices(vertices), indices(indices) {}
    };
}