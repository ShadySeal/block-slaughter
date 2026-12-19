#pragma once

#include <engine/core/entity.h>
#include <engine/renderer/model.h>
#include <memory>

namespace bs
{
    class Backpack : public bk::Entity
    {
    public:
        Backpack();
        ~Backpack() override;

    private:
        void update(float deltaTime) override;
    };
}
