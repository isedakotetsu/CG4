#pragma once
#include <KamataEngine.h>
#include "Particle.h"

using namespace KamataEngine;

class GameScene 
{
public:
	void Initialize();

	void UpDate();

	void Draw();

	void ParticleBorn(Vector3 position);

	~GameScene();

private:
	//パーティクル３Dモデルデータ
	Model* modelParticle_ = nullptr;
	//パーティクル
	std::list<Particle*> particles;
	Camera camera_;
};