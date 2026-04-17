#pragma once
#include <KamataEngine.h>
#include "Model2.h"


using namespace KamataEngine;

class GameScene {
public:
	void Initialize();

	void UpDate();

	void Draw();

	~GameScene();

private:
	
	Model2* model2_ = nullptr;

};