//
// Created by boydv on 12/11/2026.
//
#pragma once
#include <string>
#include "camera.h"
#include "../model.h"
#include "../transform.h"

namespace object {
    class Object {
    public:
        core::Transform transform; //transform can be public, i want this to change values and be changed on the fly.

        virtual void Update(const glm::mat4& view,const glm::mat4& projection, Camera camera);
        std::string GetName() const;
        virtual void Gui();
    protected:
        std::string name;
        glm::vec3 objPos;
        glm::vec3 objRot;
        glm::vec3 objScale;
    };
}
