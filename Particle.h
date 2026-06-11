#pragma once
#include <KamataEngine.h>

using namespace KamataEngine;

class Particle 
{
public:
	void Initialize(Model* model);

	void UpDate();

	void Draw(Camera* camera);

	 ~Particle();

private:
	WorldTransform worldTransform_;
	Model* model_ = nullptr;
};
