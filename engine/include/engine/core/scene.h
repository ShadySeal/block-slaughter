#pragma once

#include <glm/glm.hpp>

#include "engine/core/entity.h"
#include "engine/renderer/renderer.h"

namespace bk
{
    class Scene
    {
    public:
        void update(float deltaTime);
        void render(Renderer& renderer);

        void addEntity(std::unique_ptr<Entity> entity);

        std::string getName() const { return m_name; };
        glm::vec4 getBackgroundColor() { return m_backgroundColor; };

    protected:
        Scene(std::string name);

        std::string m_name; 
        glm::vec4 m_backgroundColor;

        std::vector<std::unique_ptr<Entity>> m_entities;
    };
}
