#include "GameScene.h"
#include <cstdlib>
#include <ctime>


void GameScene::Initialize()
{
	Model2::StaticInitialize();

	model2_ = Model2::CreateSquare(10);

	textureHandle_ = TextureManager::Load("uvChecker.png");

	srand((unsigned)time(nullptr));

	for (int s = 0; s < kStarCount; s++) {
		starStartTimes_[s] = ((float)rand() / RAND_MAX) * 3.0f;

		starPositions_[s].x = -5.0f + ((float)rand() / RAND_MAX) * 40.0f;
		starPositions_[s].y = -3.0f + ((float)rand() / RAND_MAX) * 24.0f;
		starPositions_[s].z = 0.0f;

		starScales_[s] = 0.3f + ((float)rand() / RAND_MAX) * 0.7f;

		// 最初は0
		starCurrentScale_[s] = 0.0f;

		for (int i = 0; i < kObjectCount; i++) {

			worldTransforms_[s][i].Initialize();

			float angle = 2.0f * 3.14159265f * i / kObjectCount;

			worldTransforms_[s][i].translation_ = starPositions_[s];

			worldTransforms_[s][i].scale_.x = 0.015f * starCurrentScale_[s];
			worldTransforms_[s][i].scale_.y = 4.0f * starCurrentScale_[s];
			worldTransforms_[s][i].scale_.z = 1.0f;

			worldTransforms_[s][i].rotation_.z = angle;
		}
	}



	camera_.Initialize();

	fade_ = new Fade();
	fade_->Initialize();

	objectColor_.Initialize();

	fade_->Start(Fade::Status::FadeOut, 1.0f);
}
void GameScene::UpDate() 
{
	gameTimer_ += 1.0f / 60.0f;

	fade_->Update();

	float alpha = fade_->GetModelFadeOutAlpha();
	objectColor_.SetColor(Vector4(1, 1, 1, alpha));

	for (int s = 0; s < kStarCount; s++)
	{
		float elapsed = gameTimer_ - starStartTimes_[s];

		if (elapsed > 0.0f) {
			float t = elapsed / 0.5f;

			if (t > 1.0f) {
				t = 1.0f;
			}

			starCurrentScale_[s] = starScales_[s] * t;
		} else {
			starCurrentScale_[s] = 0.0f;
		}

		for (int i = 0; i < kObjectCount; i++) 
		{
			worldTransforms_[s][i].scale_.x = 0.015f * starCurrentScale_[s];
			worldTransforms_[s][i].scale_.y = 4.0f * starCurrentScale_[s];

			upData_->WorldTransformUpData(worldTransforms_[s][i]);
		}
	}
}

void GameScene::Draw() {
	DirectXCommon* dxCommon = DirectXCommon::GetInstance();

	Model2::PreDraw(dxCommon->GetCommandList());

	for (int s = 0; s < kStarCount; s++) {

		if (gameTimer_ < starStartTimes_[s]) 
		{
			continue;
		}

		for (int i = 0; i < kObjectCount; i++)
		{
			model2_->Draw(worldTransforms_[s][i], camera_, textureHandle_, &objectColor_);
		}
	}

	Model2::PostDraw();
}

GameScene::~GameScene()
{
	Model2::StaticInitialize();
	delete model2_;
	delete fade_;

}
