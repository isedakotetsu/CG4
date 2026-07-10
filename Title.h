#pragma once
#include "KamataEngine.h"
#include "Math.h"
#include "UpData.h"
class Title
{
public:

	void Initialize(KamataEngine::Model* model, KamataEngine::Camera* camera, const KamataEngine::Vector3& position);
	void Update();
	void Draw();
	bool IsFinished() const { return finished_; }

private:

	KamataEngine::WorldTransform worldTransform_;

	KamataEngine::Model* model_ = nullptr;

	UpData* updatetransform_ = nullptr;

	KamataEngine::Camera* camera_ = nullptr;

	float velocity_ = 0.0f; // 落下速度
	float stop_ = 0.0f;     // 停止位置
	bool isLanded_ = false; // 着地フラグ
	float rotateAngle_ = 0.0f; // 回転角度
	bool isRotating_ = false; // 回転中フラグ
	bool finished_ = false;
};
