#include "GameScene.h"

void GameScene::Initialize()
{ 
	// 3Dモデルデータの生成
	modelParticle_ = Model::CreateSphere(4, 4); 
	camera_.Initialize();
	for (int i = 0; i < 150; i++) 
	{
		Vector3 ParticlePosition = {0.5f * i, 0.0f, 0.0f};
		// パーティクルの生成
		Particle* particle = new Particle();
		// パーティクルの初期化
		particle->Initialize(modelParticle_, ParticlePosition);
		particles.push_back(particle);
	}
	

}

void GameScene::UpDate() 
{ 
	for (Particle* particle : particles) 
	{
		particle->Update();
	}
}

void GameScene::Draw() 
{ 
	

	Model::PreDraw();

	for (Particle* particle : particles) {
		particle->Draw(camera_);
	}

	Model::PostDraw();
}

GameScene::~GameScene() 
{
	delete modelParticle_;
	for (Particle* particle : particles) 
	{
		delete particle;
	}
}

