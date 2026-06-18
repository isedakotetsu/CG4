#pragma once
#include <KamataEngine.h>
#include "Title.h"



using namespace KamataEngine;

class GameScene {
public:
	void Initialize();

	void UpDate();

	void Draw();

	~GameScene();

private:
	
	Title* title_ = nullptr;
	KamataEngine::Model* Titlemodel_ = nullptr;
	KamataEngine::Camera camera_;
	KamataEngine::WorldTransform worldTransform_;
	KamataEngine::Model* model_ = nullptr;

};