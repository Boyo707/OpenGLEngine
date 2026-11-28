//
// Created by boydv on 13/11/2026.
//
#pragma once
#include <glm/vec4.hpp>
#include "imgui.h"
#include "../texture.h"
#include <glm/vec3.hpp>

namespace material {
    class Material {
    public:
        Material();
        Material(std::string pName, core::Texture& albedoTexture, core::Texture& normalMap);
        std::string GetName() const;
        glm::vec3 GetAlbedo() const;
        glm::vec3 GetSpecularColor() const;
        float GetSpecularIntensity() const;
        float GetSpecularPower() const;
        core::Texture* GetAlbedoTexture() const;
        core::Texture* GetNormalMap() const;
        virtual void Gui();
    private:
        std::string name;
        glm::vec3 albedo;
        glm::vec3 specularColor;
        float specularIntensity;
        float specularPower;
        core::Texture* albedoTexture;
        core::Texture* normalMap;
    };
}
