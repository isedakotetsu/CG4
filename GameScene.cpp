#include "GameScene.h"

void GameScene::Initialize()
{ 
	// 3Dモデルデータの生成
	modelParticle_ = Model::CreateSphere(4, 4); 
	camera_.Initialize();

	// パーティクルの生成
	particle_ = new Particle();
	//パーティクルの初期化
	particle_->Initialize(modelParticle_);

}

void GameScene::UpDate() 
{ 
	particle_->UpDate();
}

void GameScene::Draw() 
{ 
	

	Model::PreDraw();

	particle_->Draw(&camera_); 

	Model::PostDraw();
}

GameScene::~GameScene() 
{
	delete modelParticle_;
	delete particle_;
	
}
