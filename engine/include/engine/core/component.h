#pragma once

namespace bk
{
    class Component
    {
    public:
        virtual ~Component() = default;

        virtual void update(const float& deltaTime);
    };
}