#pragma once

#include <glm/glm.hpp>

#include "engine/core/scene_props.h"
#include "engine/core/entity.h"

namespace bk
{
    class Scene
    {
    public:
        Scene(const SceneProps& props = SceneProps());

        void update();

        std::string getName() const { return m_data.name; };
        glm::vec4 getBackgroundColor() { return m_data.backgroundColor; };

    protected:
        struct SceneData
        {
            std::string name; 
            glm::vec4 backgroundColor;
        };

        SceneData m_data;

        std::vector<Entity*> m_entities;

    private:
        void init(const SceneProps& props);
    };
}
