//
// Created by boydv on 18/11/2026.
//

#pragma once
#include <vector>

#include "ColorCorrectionBuffer.h"
#include "EdgeDetectionBuffer.h"
#include "../assimpLoader.h"

namespace PostProcessing {
    class PostProcessHandler {
    public:
        PostProcessHandler(core::Model& pQuadModel);
        //PostProcessHandler(std::vector<unsigned int> pPostProcessPrograms, const int pWidth, const int pHeight);
        PostProcessHandler(std::vector<unsigned int> pPostProcessPrograms, std::vector<PostProcessItem*>& pPostProcessItems, core::Model& pQuadModel, const int pWidth, const int pHeight);
        ~PostProcessHandler();
        void FirstInitialization();
        void ProcessItems();
        void Gui();
    private:
        int width;
        int height;
        unsigned int rbo;
        core::Model quadModel;
        std::vector<unsigned int> shaders;
        std::vector<PostProcessItem*> postProcessItems;
    };
}
