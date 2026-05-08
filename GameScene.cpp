#include "GameScene.h"

void GameScene::Initialize()
{
	Model2::StaticInitialize();

	model2_=Model2::CreateSquare(5);
	model3_ = Model2::CreateRing(20);
	textureHandle_ = TextureManager::Load("uvChecker.png");

	worldTransform_.Initialize();
	worldTransform_.scale_ = {2, 2, 2};

	// カメラの初期化
	camera_.Initialize();
}

void GameScene::UpDate() 
{
	upData_->WorldTransformUpData(worldTransform_);
}

void GameScene::Draw()
{
	// DirectXCommon インスタンスの取得
	DirectXCommon* dxCommon = DirectXCommon::GetInstance();
	Model2::PreDraw(dxCommon->GetCommandList());
	//model2_->Draw(worldTransform_, camera_, textureHandle_);
	model3_->Draw(worldTransform_, camera_, textureHandle_);
	Model2::PostDraw();

}

GameScene::~GameScene()
{
	Model2::StaticInitialize();
	delete model2_;
	delete model3_;
}
