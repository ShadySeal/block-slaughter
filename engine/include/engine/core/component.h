#pragma once

namespace bk
{
    class Component
    {
    public:
        virtual ~Component();

        virtual void update();
    };
}