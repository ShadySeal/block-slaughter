#pragma once

#include <glm/glm.hpp>

#include "engine/core/entity.h"

namespace bk
{
    class Scene
    {
    public:
        

        void update();

        std::string getName() const { return m_name; };
        glm::vec4 getBackgroundColor() { return m_backgroundColor; };

    protected:
        Scene(std::string name);

        std::string m_name; 
        glm::vec4 m_backgroundColor;

        std::vector<Entity*> m_entities;
    };
}
