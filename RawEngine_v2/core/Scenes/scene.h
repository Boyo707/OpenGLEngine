//
// Created by boydv on 06/11/2026.
//
#pragma once
#include <vector>
#include <string>
#include "../Objects/camera.h"
#include "../Objects/lightObject.h"
#include "../Objects/object.h"
//need list/vector of objects
//an inspector
//
namespace scenes {
    class Scene {

    public:
        Scene();
        virtual void Update(float deltaTime);
        virtual void Gui();
    private:
        bool hasStarted = false;
    protected:
        std::string name;
        object::Camera sceneCamera;
        glm::mat4 viewMatrix;
        glm::mat4 projectionMatrix;
        std::vector<object::Object*> sceneObjects;
        std::vector<object::LightObject*> lightObjects;

        virtual void Start();
    };
}