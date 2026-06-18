#include "GameScene.h"

void GameScene::Initialize()
{
	model_ = Model::Create();

	worldTransform_.Initialize();

	camera_.Initialize();

	title_ = new Title();

	Titlemodel_ = Model::CreateFromOBJ("title", true);

	Vector3 TitlePos = {0.0f, 0.0f, 0.0f};
	title_->Initialize(Titlemodel_, &camera_, TitlePos);
}

void GameScene::UpDate()
{
	title_->Update();
}

void GameScene::Draw()
{
	
	Model::PreDraw();
	title_->Draw();
	Model::PostDraw();
}


GameScene::~GameScene()
{
	
}
