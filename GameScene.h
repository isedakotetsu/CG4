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

	~GameScene();

private:
	//パーティクル３Dモデルデータ
	Model* modelParticle_ = nullptr;
	//パーティクル
	Particle* particle_ = nullptr;
	Camera camera_;
};