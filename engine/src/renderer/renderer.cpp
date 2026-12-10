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

        float vertices[] = {
        // Position             Color               Texture
        -0.5f, -0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 0.0f,
        0.5f, -0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 0.0f,
        0.5f,  0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 1.0f,
        0.5f,  0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 1.0f,
        -0.5f,  0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 1.0f,
        -0.5f, -0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 0.0f,

        -0.5f, -0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 0.0f,
        0.5f, -0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 0.0f,
        0.5f,  0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 1.0f,
        0.5f,  0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 1.0f,
        -0.5f,  0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 1.0f,
        -0.5f, -0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 0.0f,

        -0.5f,  0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 0.0f,
        -0.5f,  0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 1.0f,
        -0.5f, -0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 1.0f,
        -0.5f, -0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 1.0f,
        -0.5f, -0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 0.0f,
        -0.5f,  0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 0.0f,

        0.5f,  0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 0.0f,
        0.5f,  0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 1.0f,
        0.5f, -0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 1.0f,
        0.5f, -0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 1.0f,
        0.5f, -0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 0.0f,
        0.5f,  0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 0.0f,

        -0.5f, -0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 1.0f,
        0.5f, -0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 1.0f,
        0.5f, -0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 0.0f,
        0.5f, -0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 0.0f,
        -0.5f, -0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 0.0f,
        -0.5f, -0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 1.0f,

        -0.5f,  0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 1.0f,
        0.5f,  0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 1.0f,
        0.5f,  0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 0.0f,
        0.5f,  0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   1.0f, 0.0f,
        -0.5f,  0.5f,  0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 0.0f,
        -0.5f,  0.5f, -0.5f,    1.0f, 1.0f, 1.0f,   0.0f, 1.0f
    };

        unsigned int indices[] = {
            0, 1, 3,
            1, 2, 3
        };

        glGenVertexArrays(1, &m_vao);
        glGenBuffers(1, &m_vbo);
        glGenBuffers(1, &m_ebo);

        glBindVertexArray(m_vao);

        glBindBuffer(GL_ARRAY_BUFFER, m_vbo);
        glBufferData(GL_ARRAY_BUFFER, sizeof(vertices), vertices, GL_STATIC_DRAW);

        glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, m_ebo);
        glBufferData(GL_ELEMENT_ARRAY_BUFFER, sizeof(indices), indices, GL_STATIC_DRAW);

        // position attribute
        glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 8 * sizeof(float), (void*)0);
        glEnableVertexAttribArray(0);

        // color attribute
        glVertexAttribPointer(1, 3, GL_FLOAT, GL_FALSE, 8 * sizeof(float), (void*)(3* sizeof(float)));
        glEnableVertexAttribArray(1);

        // texture coord attribute
        glVertexAttribPointer(2, 2, GL_FLOAT, GL_FALSE, 8 * sizeof(float), (void*)(6 * sizeof(float)));
        glEnableVertexAttribArray(2);

        // load and create a texture 
        // -------------------------
        glGenTextures(1, &m_texture);
        glBindTexture(GL_TEXTURE_2D, m_texture); // all upcoming GL_TEXTURE_2D operations now have effect on this texture object
        // set the texture wrapping parameters
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);	// set texture wrapping to GL_REPEAT (default wrapping method)
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
        // set texture filtering parameters
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        // load image, create texture and generate mipmaps
        int textureWidth, textureHeight, nrChannels;
        // The FileSystem::getPath(...) is part of the GitHub repository so we can find files on any IDE/platform; replace it with your own image path.
        unsigned char *data = stbi_load("/home/leevi/Projects/block-slaughter/game/assets/textures/container.jpg", &textureWidth, &textureHeight, &nrChannels, 0);
        if (data)
        {
            glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, textureWidth, textureHeight, 0, GL_RGB, GL_UNSIGNED_BYTE, data);
            glGenerateMipmap(GL_TEXTURE_2D);
        }
        else
        {
            std::cout << "Failed to load texture" << std::endl;
        }
        stbi_image_free(data);
    }

    void Renderer::drawModels()
    {
        glClearColor(m_backgroundColor.x,
            m_backgroundColor.y,
            m_backgroundColor.z,
            m_backgroundColor.w);

        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

        glBindTexture(GL_TEXTURE_2D, m_texture);

        m_shader.use();

        glm::mat4 model         = glm::mat4(1.0f); // make sure to initialize matrix to identity matrix first
        glm::mat4 view          = glm::mat4(1.0f);
        glm::mat4 projection    = glm::mat4(1.0f);
        model = model = glm::rotate(model, (float)glfwGetTime() * glm::radians(50.0f), glm::vec3(0.5f, 1.0f, 0.0f));
        view  = glm::translate(view, glm::vec3(0.0f, 0.0f, -3.0f));
        int width = App::get().getWindow().getFramebufferWidth();
        int height = App::get().getWindow().getFramebufferHeight();
        projection = glm::perspective(glm::radians(45.0f), (float)width / (float)height, 0.1f, 100.0f);

        m_shader.setMat4("model", model);
        m_shader.setMat4("view", view);
        // note: currently we set the projection matrix each frame, but since the projection matrix rarely changes it's often best practice to set it outside the main loop only once.
        m_shader.setMat4("projection", projection);

        glBindVertexArray(m_vao);
        glDrawArrays(GL_TRIANGLES, 0, 36);
    }

    void Renderer::addModel(std::unique_ptr<Model> model)
    {
        //m_models.push_back(model);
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
