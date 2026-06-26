#include "player.h"
using namespace KamataEngine;

void player::Initialize(Model* model,Camera* camera, const Vector3& position)
{
	model_ = model;
	camera_ = camera;
	worldTransform_.Initialize();
	worldTransform_.translation_ = position;
	worldTransform_.scale_ = {3.0f, 3.0f, 3.0f};
	


}
void player::UpDate() 
{
	
	const float speed = 0.1f;

	

	
	if (Input::GetInstance()->PushKey(DIK_W)) 
	{
		worldTransform_.translation_.z += speed;
	}

	
	if (Input::GetInstance()->PushKey(DIK_S)) 
	{
		worldTransform_.translation_.z -= speed;
	}

	
	if (Input::GetInstance()->PushKey(DIK_A)) {
		worldTransform_.translation_.x -= speed;
	}

	
	if (Input::GetInstance()->PushKey(DIK_D)) 
	{
		worldTransform_.translation_.x += speed;
	}

	 upData->WorldTransformUpData(worldTransform_);
}
void player::Draw()
{ 
	model_->Draw(worldTransform_, *camera_); 
}
