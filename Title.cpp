#include "Title.h"

using namespace KamataEngine;
void Title::Initialize(KamataEngine::Model* model, KamataEngine::Camera* camera, const KamataEngine::Vector3& position)
{
	//assert(model);
	// モデル
	model_ = model;
	stop_ = position.y;
	worldTransform_.Initialize();
	worldTransform_.translation_ = position;
	worldTransform_.translation_.y = 20.0f;

	camera_ = camera;

	


}

void Title::Update()
{
    // 落下中
    if (!isLanded_)
    {
        velocity_ -= 0.03f;
        worldTransform_.translation_.y += velocity_;

        if (worldTransform_.translation_.y <= stop_)
        {
            worldTransform_.translation_.y = stop_;
            velocity_ = 0.0f;

            isLanded_ = true;
            isRotating_ = true;
        }
    }

    //着地したら一回転
    if (isRotating_)
    {
        rotateAngle_ += 0.15f;

        if (rotateAngle_ >= 6.283185f) 
        {
            rotateAngle_ = 6.283185f;
            isRotating_ = false;
        }

        worldTransform_.rotation_.y = rotateAngle_;
    }

    if (Input::GetInstance()->TriggerKey(DIK_SPACE))
    {
		finished_ = true;
    }

    updatetransform_->WorldTransformUpData(worldTransform_);
}
void Title::Draw() 
{
	

	Model::PreDraw();
	model_->Draw(worldTransform_, *camera_);
	Model::PostDraw();
}
