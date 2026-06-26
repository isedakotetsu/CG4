#pragma once
#include "KamataEngine.h"
class Stage 
{
public:
	void Initialize();

	void UpDate();

	void Draw();

private:
	uint32_t textureHandle_ = 0;
	KamataEngine::Sprite* sprite1_ = nullptr;
	KamataEngine::Sprite* sprite2_ = nullptr;
	float haikei1_ = 0.0f;
	float haikei2_ = 0.0f;
	const float khaikeiWidth_ = 1280.0f;
	float scrollSpeed_ = 3.0f;
};
