//
// Created by boydv on 06/11/2026.
//
#include "lightingScene.h"



namespace scenes {
    LightingScene::LightingScene(const std::vector<unsigned int>& pShaders, object::Camera& pCamera, Assets::AssetList& pAssets) {
        shaders = pShaders;
        sceneCamera = pCamera;
        assets = pAssets;
    }

    void LightingScene::Start() {
        Scene::Start();
        core::Mesh quad = core::Mesh::generateQuad();

        wallMaterial = material::Material("wallMat", assets.GetTexture("stoneAlbedo"), assets.GetTexture("stoneNormal"));

        lightObject = object::LightObject(shaders[0], shaders[1], "light1");
        lightObject2 = object::LightObject(shaders[0], shaders[1], "light2");
        object = object::ModelObject(shaders[0], "TestObject", assets.GetModel("monkey"));
        object2 = object::ModelObject(shaders[0], "TestObject2", assets.GetModel("monkey"));
        object3 = object::ModelObject(shaders[0], "TestObject2", assets.GetModel("quad"), wallMaterial);

        object.transform.SetPosition(glm::vec3(-2,0,0));
        object2.transform.SetPosition(glm::vec3(2,0,0));
        object3.transform.SetPosition(glm::vec3(0,0,-5));
        object3.transform.SetScale(glm::vec3(5, 5, 1));

        lightObjects.push_back(&lightObject);
        lightObjects.push_back(&lightObject2);

        for (int i = 0; i < lightObjects.size(); ++i) {
            lightObjects[i]->CreateUniform(i);
        }

        sceneObjects.push_back(&object);
        sceneObjects.push_back(&object2);
        sceneObjects.push_back(&object3);
    }

    void LightingScene::Update(float deltaTime) {
        Scene::Update(deltaTime);
        viewMatrix = glm::lookAt(sceneCamera.transform.GetPosition(), sceneCamera.GetTargetPosition(), sceneCamera.transform.GetUp());
        projectionMatrix = glm::perspective(glm::radians(sceneCamera.GetCameraFOV()), static_cast<float>(1400) / static_cast<float>(1000), 0.1f, 100.0f);

        object2.transform.RotateAround(glm::vec3(1.0f, 0.0f, 0.0f), 10 * deltaTime);
    }

    void LightingScene::Gui() {
        ImGui::Begin("Lighting Scene");
        sceneCamera.Gui();
        for (int i = 0; i < lightObjects.size(); ++i) {
            lightObjects[i]->Gui();
        }
        for (int i = 0; i < sceneObjects.size(); ++i) {
            sceneObjects[i]->Gui();
        }
        ImGui::End();
    }

    LightingScene::~LightingScene() {
    }
}
