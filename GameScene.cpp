#include "GameScene.h"
#include <random>

std::random_device seedGenerator;
std::mt19937 randomEngine(seedGenerator());
std::uniform_real_distribution<float> distribution(-1.0f, 1.0f);

using namespace KamataEngine;

void GameScene::Initialize()
{ 
	// 3Dモデルデータの生成
	modelParticle_ = Model::CreateSphere(4, 4); 
	camera_.Initialize();
	
	//乱数の初期化
	srand((unsigned)time(NULL));
}

void GameScene::UpDate() 
{ 
	//確率で発生
	if (rand() % 20 == 0)
	{
		Vector3 position = {distribution(randomEngine) * 30.0f, distribution(randomEngine) * 20.0f, 0};

		ParticleBorn(position);
	}

	//一定時間で消える
	particles.remove_if([](Particle* particle) 
		{ 
			if (particle->IsFinished())
			{
				delete particle;
				return true;
			}
			return false;
		});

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

void GameScene::ParticleBorn(Vector3 position)
{
	

	for (int i = 0; i < 150; i++)
	{
		Vector3 ParticlePosition = position;
		Vector3 ParticleVelocity = {distribution(randomEngine), distribution(randomEngine), distribution(randomEngine)};
		// パーティクルの生成
		Particle* particle = new Particle();
		// パーティクルの初期化
		particle->Initialize(modelParticle_, ParticlePosition, ParticleVelocity);
		particles.push_back(particle);
	}
}

GameScene::~GameScene() 
{
	delete modelParticle_;
	for (Particle* particle : particles) 
	{
		delete particle;
	}
}

