#pragma once
#include <glad/glad.h>
#include "../mesh.h"
#include "../model.h"
#include <vector>
#include "imgui.h"
#include <glm/gtc/type_ptr.hpp>

#include "object.h"

//
// Created by boydv on 01/11/2026.
//
namespace object {

    class LightObject : public Object{
    public:
        glm::vec3 lightColor;
        float ambientIntensity;
        float quadraticAttenuation;

        LightObject(const unsigned int& lightProgram,const unsigned int& modelProgram, const std::string& name);
        LightObject();
        void CreateUniform(int index);
        void Update(const glm::mat4& view,const glm::mat4& projection, Camera camera) override;
        void Gui() override;
    private:
        unsigned int modelProgram;
        unsigned int lightProgram;
        GLint mvpMatrixUniform;
        GLint modelMatrixUniform;
        GLint lightPosUniform;
        GLint lightingModelMatrixUniform;
        GLint lightingMvpMatrixUniform;
        GLint lightColorUniform;
        GLint cameraPosUniform;
        GLint ambientIntensityUniform;
        GLint attenuationUniform;

        GLint lcolor;
        GLint lposition;
        GLint lambientIntensity;
        GLint lquadraticAttenuation;
        core::Model quadModel;

    };
}
