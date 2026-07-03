#pragma once
#include "KamataEngine.h"
class graph 
{
public:
	void Initialize();

	void UpDate();

	void Draw();

private:
	uint32_t textureHandle_ = 0;
	uint32_t textureHandle_2 = 0;
	KamataEngine::Sprite* sprite1_ = nullptr;
	KamataEngine::Sprite* sprite2_ = nullptr;
	float haikei1_ = 0.0f;
	float haikei2_ = 0.0f;

	float sizeX_ = 300.0f;
	float Speed_ = 1.0f;
	
};

