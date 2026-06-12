#include "Particle.h"
#include "Update.h"
#include <algorithm>

using namespace KamataEngine;
void Particle::Initialize(Model* model, Vector3 position, Vector3 velocity) 
{
	assert(model);

	
	model_ = model;
	
	
	worldTransform_.Initialize();
	worldTransform_.translation_ = position;
	worldTransform_.scale_ = {0.2f, 0.2f, 0.2f};
	velocity_ = velocity;


	objectColor_.Initialize();
	color_ = {1, 1, 0, 1};
}

// 更新
void Particle::Update() 
{
	if (isFinished_)
	{
		return;
	}

	counter_ += 1.0f / 60.0f;

	if (counter_ >= kDuration) 
	{
		counter_ = kDuration;
		isFinished_ = true;
	
	}


	
	objectColor_.SetColor(color_);

	worldTransform_.translation_ += velocity_;

	color_.w = std::clamp(1.0f - counter_ / kDuration, 0.0f, 1.0f);
	// 行列を更新
	WorldTransformUpdate(worldTransform_);
}

// 描画
void Particle::Draw(Camera& camera) {
	// 3Dモデルを描画
	model_->Draw(worldTransform_, camera, &objectColor_);
}