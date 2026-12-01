#pragma once

#include "engine/core/scene.h"

namespace bk
{
    class SceneManager
    {
    public:
        SceneManager();

        static SceneManager& get() { return *s_instance; };

        void setActiveScene(std::string name);
        Scene& getActiveScene() const { return *m_activeScene; };

        void addScene(const std::shared_ptr<Scene>& scene);
        std::shared_ptr<Scene> getScene(std::string name);

    private:
        static SceneManager* s_instance;

        std::shared_ptr<Scene> m_activeScene;

        std::vector<std::shared_ptr<Scene>> m_scenes;
    };
}
