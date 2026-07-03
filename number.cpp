#include "number.h"

using namespace KamataEngine;

void number::Initialize()
{
	textureHandle_ = TextureManager::Load("./Resources/number.png");

	for (int i = 0; i < 5; i++) 
	{
		sprite1_[i] = Sprite::Create(textureHandle_, {0, 0});
		sprite1_[i]->SetSize(size_);
	}

	haikei1_ = 800.0f;


	
}

void number::UpDate() 
{
	number_++;
	for (int i = 0; i < 5; i++) 
	{
		sprite1_[i]->SetTextureRect({0,0}, {32, 64});
	}
	int temp = number_;   
	int32_t digit = 10000;

	for (int i = 0; i < 5; i++) 
	{
		int nowNumber = temp / digit;
		sprite1_[i]->SetTextureRect({size_.x * nowNumber, 0}, {32, 64});
		temp %= digit;
		digit /= 10;
	}
}

void number::Draw() 
{
	for (int i = 0; i < 5; i++) 
	{
		sprite1_[i]->SetPosition({haikei1_ + i * size_.x, 0.0f});
		sprite1_[i]->Draw();
	}
}