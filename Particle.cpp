#include "Particle.h"
#include "Update.h"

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
	
	
	objectColor_.SetColor(color_);

	worldTransform_.translation_ += velocity_;
	// 行列を更新
	WorldTransformUpdate(worldTransform_);
}

// 描画
void Particle::Draw(Camera& camera) {
	// 3Dモデルを描画
	model_->Draw(worldTransform_, camera, &objectColor_);
}