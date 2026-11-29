#pragma once

#include "engine/core/window.h"
#include "engine/renderer/renderer.h"
#include "engine/core/log.h"
#include "engine/core/events/event_propagator.h"
#include "engine/core/events/window_close_event.h"
#include "engine/core/events/window_resize_event.h"
#include "engine/core/layers/layer.h"
#include "engine/core/layers/layer_stack.h"

namespace bk
{
    class App
    {
    public:
        App();
        ~App();

        void run();

        void onEvent(Event& event);

        void pushLayer(Layer* layer);
        void pushOverlay(Layer* layer);

        Window& getWindow() { return *m_window; };

        // TODO: This is a temporary hack. It's probably not a good idea to have renderer as global.
        // Most likely GameLayer will be the only class that needs renderer.
        Renderer& getRenderer() { return *m_renderer; };

        static App& get() { return *s_instance; };

    private:
        static App* s_instance;

        std::unique_ptr<Window> m_window;
        std::unique_ptr<Renderer> m_renderer;
        bool m_running;
        LayerStack m_layerStack;

        void onWindowClosed(WindowCloseEvent& event);
        void onWindowResized(WindowResizeEvent& event);
    };
}
