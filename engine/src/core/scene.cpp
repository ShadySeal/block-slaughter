#include "engine/core/scene.h"

namespace bk
{
    Scene::Scene(std::string name)
        : m_name(name)
    {
        m_backgroundColor = glm::vec4(0, 0, 0, 1);
    }
}