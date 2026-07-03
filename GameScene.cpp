#include "GameScene.h"

void GameScene::Initialize()
{
	model_ = Model::Create();

	worldTransform_.Initialize();

	camera_.Initialize();

	stage_ = new Stage();
	stage_->Initialize();

	graph_ = new graph();
	graph_->Initialize();

	number_ = new number();
	number_->Initialize();

	player_ = new player();

	model2_ = Model::CreateFromOBJ("ningen", true);
	Vector3 playerPos = {0.0f, 0.0f, 5.0f};


	player_->Initialize(model2_, &camera_, playerPos);

	
}

void GameScene::UpDate()
{
	stage_->UpDate();
	graph_->UpDate();
    player_->UpDate(); 
    number_->UpDate();
}

void GameScene::Draw()
{
	DirectXCommon* dxCommon = DirectXCommon::GetInstance();

	Sprite::PreDraw();
	stage_->Draw();
	graph_->Draw();
	number_->Draw();
	Sprite::PostDraw();


	dxCommon->ClearDepthBuffer();
	Model::PreDraw();

	player_->Draw();
	
	Model::PostDraw();
}


GameScene::~GameScene()
{
	
}
