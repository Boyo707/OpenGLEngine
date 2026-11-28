#include "material.h"


//
// Created by boydv on 13/11/2026.
//
namespace material {
    Material::Material() {
        name = "defaultMat";
        albedo = glm::vec3(1.0f, 1.0f, 1.0f);
        specularColor = glm::vec3(1.0f, 1.0f, 1.0f);
        specularIntensity = 1.0f;
        specularPower = 3.0f;

        albedoTexture = nullptr;
        normalMap = nullptr;
    }

    Material::Material(std::string pName, core::Texture& pAlbedoTexture, core::Texture& pNormalMap){
        name = pName;
        albedo = glm::vec3(1.0f, 1.0f, 1.0f);
        specularColor = glm::vec3(1.0f, 1.0f, 1.0f);
        specularIntensity = 1.0f;
        specularPower = 3.0f;

        albedoTexture = &pAlbedoTexture;
        normalMap = &pNormalMap;
    }

    void Material::Gui() {
        ImGui::PushID(this);
        std::string guiName = name + " Settings";
        if (ImGui::TreeNode(guiName.c_str())) {
            ImGui::ColorEdit3("Albedo", &albedo.x);
            ImGui::ColorEdit3("Specular Color", &specularColor.x);
            ImGui::SliderFloat("Specular Intensity", &specularIntensity, 0.001f, 1.0f);
            ImGui::SliderFloat("Specular Power", &specularPower, 0.001f, 150.0f);
            ImGui::TreePop();
        }
        ImGui::PopID();
    }

    std::string Material::GetName() const {
        return name;
    }

    glm::vec3 Material::GetAlbedo() const {
        return albedo;
    }

    glm::vec3 Material::GetSpecularColor() const {
        return specularColor;
    }

    float Material::GetSpecularIntensity() const {
        return specularIntensity;
    }

    float Material::GetSpecularPower() const {
        return specularPower;
    }

    core::Texture* Material::GetAlbedoTexture() const {
        return albedoTexture;
    }

    core::Texture* Material::GetNormalMap() const {
        return normalMap;
    }
}
