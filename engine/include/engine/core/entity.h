#pragma once

#include "engine/math/transform.h"
#include "engine/renderer/model.h"

namespace bk
{
    class Entity
    {
        friend class Scene;

    public:
        virtual ~Entity() = default;

        Transform& getTransform() { return m_transform; };
        Model& getModel() { return *m_model; };

    protected:
        virtual void update(float deltaTime) {};

        Transform m_transform;
        std::unique_ptr<Model> m_model;
    };
}
