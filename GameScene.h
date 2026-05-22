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
	UpData* upData_ = nullptr;
	Camera camera_;
	uint32_t textureHandle_ = 0;

	static const int kObjectCount = 10;
	static constexpr float radius = 5.0f;

	WorldTransform worldTransforms_[kObjectCount];


};