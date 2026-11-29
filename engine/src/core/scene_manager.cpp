#include "engine/core/scene_manager.h"

#include "engine/core/assert.h"

namespace bk
{
    SceneManager* SceneManager::s_instance = nullptr;

    SceneManager::SceneManager()
    {
        BK_CORE_ASSERT(!s_instance, "Scene Manager already exists!")
        s_instance = this;
    }

    void SceneManager::setActiveScene(std::string name)
    {
        for (auto& scene : m_scenes)
        {
            if (scene->getName() == name)
            {
                m_activeScene = scene;
                break;
            }
        }
    }

    void SceneManager::addScene(const std::shared_ptr<Scene>& scene)
    {
        m_scenes.push_back(scene);
    }

    std::shared_ptr<Scene> SceneManager::getScene(std::string name)
    {
        for (auto scene : m_scenes)
        {
            if (scene->getName() == name)
            {
                return scene;
            }
        }

        return nullptr;
    }
}
