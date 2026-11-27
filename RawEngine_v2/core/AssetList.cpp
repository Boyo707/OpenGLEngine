//
// Created by boydv on 27/11/2026.
//

#include "AssetList.h"

namespace Assets {
    AssetList::AssetList() {

    }
    AssetList::AssetList(std::unordered_map<std::string, core::Model> pModels, std::unordered_map<std::string, core::Texture> pTextures) {

    }
    core::Model& AssetList::GetModel(std::string pModelName) const{
        return models.at(pModelName);
    }
    core::Texture& AssetList::GetTexture(std::string pTextureName) const{
        printf("Ive given you %d", models.contains(pTextureName));
        return textures.at(pTextureName);
    }

    void AssetList::AddAsset(std::string pModelName, core::Model& pModel) {
        models.insert({pModelName, pModel});
    }
    void AssetList::AddAsset(std::string pTextureName, core::Texture& pTexture) {
        textures.insert({pTextureName, pTexture});
    }
} // Assets