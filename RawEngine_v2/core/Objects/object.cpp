//
// Created by boydv on 12/11/2026.
//
#include "object.h"

namespace object {
    void Object::Update(const glm::mat4& view,const glm::mat4& projection, Camera camera) {}

    std::string Object::GetName() const {
        return name;
    }

    void Object::Gui() {}
}
