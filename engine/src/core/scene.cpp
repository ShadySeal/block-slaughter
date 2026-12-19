#include "engine/core/scene.h"

namespace bk
{
    Scene::Scene(std::string name)
        : m_name(name)
    {
        m_backgroundColor = glm::vec4(0, 0, 0, 1);
    }

    void Scene::update(float deltaTime)
    {
        if (m_entities.empty()) return;

        for (auto& entity : m_entities)
        {
            entity->update(deltaTime);
        }
    }

    void Scene::render(Renderer& renderer)
    { 
        if (m_entities.empty()) return;

        for (auto& entity : m_entities)
        {
            if (entity->m_model)
            {
                renderer.drawModel(*entity->m_model);
            }
        }
    }

    void Scene::addEntity(std::unique_ptr<Entity> entity)
    {
        m_entities.push_back(std::move(entity));
    }
}