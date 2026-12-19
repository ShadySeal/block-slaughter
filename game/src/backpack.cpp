#include "game/backpack.h"

#include <engine/math/transform.h>
#include <glm/glm.hpp>

namespace bs
{
    Backpack::Backpack()
    {
        m_transform.position.z = -6.0f;
        m_model = std::make_unique<bk::Model>(ASSET_DIR "models/backpack/backpack.obj", m_transform);
    }

    Backpack::~Backpack()
    {

    }

    void Backpack::update(float deltaTime)
    {
        m_model->getTransform().position.z += 0.2f * deltaTime;
    }
}
