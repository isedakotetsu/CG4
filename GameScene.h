#pragma once
#include <KamataEngine.h>
#include "Stage.h"



using namespace KamataEngine;

class GameScene {
public:
	void Initialize();

	void UpDate();

	void Draw();

	~GameScene();

private:
	
	Stage* stage_ = nullptr;
	KamataEngine::Model* Titlemodel_ = nullptr;
	KamataEngine::Camera camera_;
	KamataEngine::WorldTransform worldTransform_;
	KamataEngine::Model* model_ = nullptr;

};