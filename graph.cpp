#include "graph.h"
using namespace KamataEngine;

void graph::Initialize() 
{
	textureHandle_ = TextureManager::Load("./Resources/green.png");
	textureHandle_2 = TextureManager::Load("./Resources/Red.png");

	sprite1_ = Sprite::Create(textureHandle_, {0, 0});
	sprite2_ = Sprite::Create(textureHandle_2, {0, 0});

	haikei1_ = 0.0f;
	haikei2_ = 0.0f;

	sprite1_->SetSize({300.0f, 50.0f});
	sprite2_->SetSize({300.0f, 50.0f});

	sprite1_->SetColor({1.0f, 1.0f, 1.0f, 0.5f});
	sprite2_->SetColor({1.0f, 1.0f, 1.0f, 0.5f});
}

void graph::UpDate() 
{
	sizeX_ -= Speed_;

	if (sizeX_ <= 0.0f) 
	{
		sizeX_ = 300.0f;
	}

	sprite1_->SetSize({sizeX_, 50.0f});
}

void graph::Draw() 
{
	sprite1_->SetPosition({haikei1_, 0.0f});
	sprite2_->SetPosition({haikei2_, 0.0f});
	sprite1_->Draw();
	sprite2_->Draw();
}