//
// Created by boydv on 27/11/2026.
//

#pragma once
#include <unordered_map>

#include "model.h"
#include "texture.h"

namespace Assets {
    class AssetList {
    public:
        AssetList();
        AssetList(std::unordered_map<std::string, core::Model> pModels, std::unordered_map<std::string, core::Texture> pTextures);
        core::Model& GetModel(std::string pModelName) const;
        core::Texture& GetTexture(std::string pTextureName) const;
        void AddAsset(std::string pModelName, core::Model& pModel);
        void AddAsset(std::string pTextureName, core::Texture& pModel);
    private:
        core::Model* monkey;
        std::unordered_map<std::string, core::Texture&> textures;
        std::unordered_map<std::string, core::Model&> models;


    };
} // Assets

