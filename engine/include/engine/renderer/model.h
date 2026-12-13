#pragma once

#include <glad/glad.h>
#include <assimp/scene.h>

#include "engine/renderer/mesh.h"

namespace bk
{
    class Model
    {
    public:
        Model(const std::string& path);

        void draw(Shader& shader);

    private:
        std::vector<Mesh> m_meshes;
        std::string m_directory;
        std::vector<Texture> textures_loaded; 

        void loadModel(std::string path);
        void processNode(aiNode* node, const aiScene* scene);
        Mesh processMesh(aiMesh* mesh, const aiScene* scene);
        std::vector<Texture> loadMaterialTextures(aiMaterial *mat, aiTextureType type, std::string typeName);
    };
}