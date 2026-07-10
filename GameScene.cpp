#include "GameScene.h"
#include <random>

std::random_device seedGenerator;
std::mt19937 randomEngine(seedGenerator());
std::uniform_real_distribution<float> distribution(-1.0f, 1.0f);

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


	// 3Dモデルデータの生成
	modelParticle_ = Model::CreateSphere(4, 4);
	camera_.Initialize();

	// 乱数の初期化
	srand((unsigned)time(NULL));

	
}

void GameScene::UpDate()
{
	stage_->UpDate();
	graph_->UpDate();
    player_->UpDate(); 
    number_->UpDate();

	// 確率で発生
	if (rand() % 20 == 0) {
		Vector3 position = {distribution(randomEngine) * 20.0f, distribution(randomEngine) * 10.0f, 0};

		ParticleBorn(position);
	}

	// 一定時間で消える
	particles.remove_if([](Particle* particle) {
		if (particle->IsFinished()) {
			delete particle;
			return true;
		}
		return false;
	});

	for (Particle* particle : particles) {
		particle->Update();
	}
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

	for (Particle* particle : particles) {
		particle->Draw(camera_);
	}
	
	Model::PostDraw();
}

void GameScene::ParticleBorn(Vector3 position)
{

	for (int i = 0; i < 150; i++) {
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
	delete stage_;
	stage_ = nullptr;
	delete graph_;
	graph_ = nullptr;
	delete number_;
	number_ = nullptr;
	delete player_;
	player_ = nullptr;
	delete model_;
	model_ = nullptr;
	delete model2_;
	model2_ = nullptr;

	delete modelParticle_;
	for (Particle* particle : particles) {
		delete particle;
	}
}
