#pragma once

#include <glad/glad.h>

namespace bk
{
    struct Vertex
    {
        std::array<GLfloat, 3> position;
        std::array<GLfloat, 3> color;

        Vertex(std::array<GLfloat, 3> position, std::array<GLfloat, 3> color)
            : position(position), color(color) {}
    };
}