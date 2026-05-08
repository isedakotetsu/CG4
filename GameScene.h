#pragma once
#include <KamataEngine.h>
#include "Model2.h"
#include "UpData.h"


using namespace KamataEngine;

class GameScene {
public:
	void Initialize();

	void UpDate();

	void Draw();

	~GameScene();

private:
	
	Model2* model2_ = nullptr;
	Model2* model3_ = nullptr;
	WorldTransform worldTransform_;
	UpData* upData_ = nullptr;
	Camera camera_;
	uint32_t textureHandle_ = 0;


};