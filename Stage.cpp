#include "Stage.h"

using namespace KamataEngine;

void Stage::Initialize() 
{
	textureHandle_ = TextureManager::Load("./Resources/sample.png");

	sprite1_ = Sprite::Create(textureHandle_, {0, 0});
	sprite2_ = Sprite::Create(textureHandle_, {khaikeiWidth_, 0});

	haikei1_ = 0.0f;
	haikei2_ = khaikeiWidth_;

	sprite1_->SetSize({1280.0f, 720.0f});
	sprite2_->SetSize({1280.0f, 720.0f});
}

void Stage::UpDate() 
{
	haikei1_ -= scrollSpeed_;
	haikei2_ -= scrollSpeed_;

	if (haikei1_ <= -khaikeiWidth_)
	{
		haikei1_ = haikei2_ + khaikeiWidth_;
	}

	if (haikei2_ <= -khaikeiWidth_)
	{
		haikei2_ = haikei1_ + khaikeiWidth_;
	}
}

void Stage::Draw() 
{
	sprite1_->SetPosition({haikei1_, 0.0f});
	sprite2_->SetPosition({haikei2_, 0.0f});
	sprite1_->Draw();
	sprite2_->Draw();
	
}