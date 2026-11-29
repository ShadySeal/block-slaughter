#pragma once

#include <glm/glm.hpp>

namespace bk
{
    struct SceneProps
    {
        std::string name; 
        glm::vec4 backgroundColor;

        SceneProps(std::string name = "Scene", glm::vec4 backgroundColor = glm::vec4(0, 0, 0, 1))
            : name(name), backgroundColor(backgroundColor) {}
    };
}
