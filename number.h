#pragma once
#include "KamataEngine.h"

class number 
{
public:
	void Initialize();

	void UpDate();

	void Draw();

private:
	uint32_t textureHandle_ = 0;
	KamataEngine::Sprite* sprite1_[5] = {nullptr};
	float haikei1_ = 0.0f;
	KamataEngine::Vector2 size_ = {32.0f, 64.0f};
	int number_ = 0;

};
