#pragma once
#include <KamataEngine.h>
#include "Particle.h"



class GameScene 
{
public:
	void Initialize();

	void UpDate();

	void Draw();

	void ParticleBorn(KamataEngine::Vector3 position);

	~GameScene();

private:
	//パーティクル３Dモデルデータ
	KamataEngine::Model* modelParticle_ = nullptr;
	//パーティクル
	std::list<Particle*> particles;
	KamataEngine::Camera camera_;
};