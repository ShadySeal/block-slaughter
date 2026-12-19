#pragma once

#include <assimp/scene.h>

#include "engine/renderer/mesh.h"
#include "engine/math/transform.h"

namespace bk
{
    class Model
    {
    public:
        Model(const std::string& path, const Transform& transform);

        void draw(Shader& shader);

        Transform& getTransform() { return m_transform; }; 

    private:
        std::vector<Mesh> m_meshes;
        std::string m_directory;
        std::vector<Texture> textures_loaded; 

        Transform m_transform;

        void loadModel(std::string path);
        void processNode(aiNode* node, const aiScene* scene);
        Mesh processMesh(aiMesh* mesh, const aiScene* scene);
        std::vector<Texture> loadMaterialTextures(aiMaterial *mat, aiTextureType type, Texture::Type typeName);
    };
}