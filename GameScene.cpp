#include "GameScene.h"

void GameScene::Initialize()
{
	model_ = Model::Create();

	worldTransform_.Initialize();

	camera_.Initialize();

	stage_ = new Stage();
	stage_->Initialize();

	
}

void GameScene::UpDate()
{ stage_->UpDate(); }

void GameScene::Draw()
{
	
	Sprite::PreDraw();
	stage_->Draw();
	Sprite::PostDraw();
}


GameScene::~GameScene()
{
	
}
