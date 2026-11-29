#include "engine/core/scene.h"

namespace bk
{
    Scene::Scene(const SceneProps& props)
    {
        init(props);
    }

    void Scene::init(const SceneProps& props)
    {
        m_data.name = props.name;
        m_data.backgroundColor = props.backgroundColor;
    }
}