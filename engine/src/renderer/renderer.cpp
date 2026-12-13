#include <glad/glad.h>
#include <stb/stb_image.h>
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>
#include <glm/gtc/type_ptr.hpp>
#include <GLFW/glfw3.h> // TODO: Remove this

#include "engine/renderer/renderer.h"

#include "engine/core/assert.h"
#include "engine/core/app.h"
#include "engine/core/scene_manager.h"
#include "engine/renderer/vertex.h"
#include "engine/renderer/mesh.h"
#include "engine/renderer/model.h"

namespace bk
{
    Renderer::Renderer()
    {
        
    }

    void Renderer::init()
    {
        int loaded = gladLoadGLLoader(Window::getProcAddress);
        BK_CORE_ASSERT(loaded, "Could not initialize GLAD!");

        int width = App::get().getWindow().getFramebufferWidth();
        int height = App::get().getWindow().getFramebufferHeight();
        setViewport(0, 0, width, height);

        m_backgroundColor = SceneManager::get().getActiveScene().getBackgroundColor();

        glEnable(GL_DEPTH_TEST);

        m_shader.load("/home/leevi/Projects/block-slaughter/game/assets/shaders/vertex.vert", "/home/leevi/Projects/block-slaughter/game/assets/shaders/fragment.frag");

        addModel(std::make_unique<Model>("/home/leevi/Projects/block-slaughter/game/assets/models/utah_teapot.obj"));
        
        glPolygonMode(GL_FRONT_AND_BACK, GL_LINE);
    }

    void Renderer::drawModels()
    {
        glClearColor(m_backgroundColor.x,
            m_backgroundColor.y,
            m_backgroundColor.z,
            m_backgroundColor.w);

        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

        m_shader.use();

        glm::mat4 model         = glm::mat4(1.0f); // make sure to initialize matrix to identity matrix first
        glm::mat4 view          = glm::mat4(1.0f);
        glm::mat4 projection    = glm::mat4(1.0f);
        model = glm::rotate(model, (float)glfwGetTime() * glm::radians(50.0f), glm::vec3(0.2f, 1.0f, 0.0f));
        view  = glm::translate(view, glm::vec3(0.0f, -1.0f, -7.0f));
        int width = App::get().getWindow().getFramebufferWidth();
        int height = App::get().getWindow().getFramebufferHeight();
        projection = glm::perspective(glm::radians(45.0f), (float)width / (float)height, 0.1f, 100.0f);

        m_shader.setMat4("model", model);
        m_shader.setMat4("view", view);
        // note: currently we set the projection matrix each frame, but since the projection matrix rarely changes it's often best practice to set it outside the main loop only once.
        m_shader.setMat4("projection", projection);

        m_models[0]->draw(m_shader);
    }

    void Renderer::addModel(std::unique_ptr<Model> model)
    {
        m_models.push_back(std::move(model));
    }

    void Renderer::setViewport(int x, int y, int width, int height)
    {
        glViewport(x, y, width, height);
    }

    void Renderer::shutdown()
    {
        glDeleteVertexArrays(1, &m_vao);
        glDeleteBuffers(1, &m_vbo);
        glDeleteBuffers(1, &m_ebo);
        glDeleteTextures(1, &m_texture);
        m_shader.destroy();
    }
}
