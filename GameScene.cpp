#include "GameScene.h"
#include <cstdlib>
#include <ctime>

void GameScene::Initialize()
{
	Model2::StaticInitialize();

	model2_=Model2::CreateSquare(10);
	
	textureHandle_ = TextureManager::Load("uvChecker.png");

	srand((unsigned)time(nullptr));

	

	for (int i = 0; i < kObjectCount; i++) {

		worldTransforms_[i].Initialize();

		float angle = 2.0f * 3.14159265f * i / kObjectCount;

		
		worldTransforms_[i].translation_.x = 0.0f;
		worldTransforms_[i].translation_.y = 0.0f;
		worldTransforms_[i].translation_.z = 0.0f;

		worldTransforms_[i].scale_.x = 0.015f;
		worldTransforms_[i].scale_.y = 3.5f + ((float)rand() / RAND_MAX) * 4.0f;
		worldTransforms_[i].scale_.z = 1.0f;

		// 放射状に回転
		worldTransforms_[i].rotation_.z = angle;
	}
	// カメラの初期化
	camera_.Initialize();
}

void GameScene::UpDate() 
{
	for (int i = 0; i < kObjectCount; i++) {

		upData_->WorldTransformUpData(worldTransforms_[i]);
	}
	
}

void GameScene::Draw()
{
	// DirectXCommon インスタンスの取得
	DirectXCommon* dxCommon = DirectXCommon::GetInstance();
	Model2::PreDraw(dxCommon->GetCommandList());
	for (int i = 0; i < kObjectCount; i++) 
	{
		model2_->Draw(worldTransforms_[i], camera_, textureHandle_);
	}
	Model2::PostDraw();

}

GameScene::~GameScene()
{
	Model2::StaticInitialize();
	delete model2_;

}
