#pragma once
#include <KamataEngine.h>
#include "Stage.h"
#include "player.h"
#include "graph.h"
#include "number.h"
#include "Particle.h"

using namespace KamataEngine;

class GameScene {
public:
	void Initialize();

	void UpDate();

	void Draw();

	void ParticleBorn(KamataEngine::Vector3 position);

	~GameScene();

private:
	
	Stage* stage_ = nullptr;
	graph* graph_ = nullptr;
	KamataEngine::Model* Titlemodel_ = nullptr;
	KamataEngine::Camera camera_;
	KamataEngine::WorldTransform worldTransform_;
	KamataEngine::Model* model_ = nullptr;
	player* player_ = nullptr;
	KamataEngine::Model* model2_ = nullptr;
	number* number_ = nullptr;

	// パーティクル３Dモデルデータ
	KamataEngine::Model* modelParticle_ = nullptr;
	// パーティクル
	std::list<Particle*> particles;

};