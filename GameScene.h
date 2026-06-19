#pragma once
#include <KamataEngine.h>
#include "Model2.h"
#include "UpData.h"
#include "Fade.h"
#include <3d/ObjectColor.h>


using namespace KamataEngine;

class GameScene {
public:
	void Initialize();

	void UpDate();

	void Draw();

	~GameScene();

private:
	
	Model2* model2_ = nullptr;
	UpData* upData_ = nullptr;
	Camera camera_;
	uint32_t textureHandle_ = 0;
	static constexpr float radius = 5.0f;
	Fade* fade_ = nullptr;
	KamataEngine::ObjectColor objectColor_;

	static const int kStarCount = 30;   // 星の数
	static const int kObjectCount = 10; 
	const float kLoopTime = 1.0f;

	WorldTransform worldTransforms_[kStarCount][kObjectCount];

	Vector3 starPositions_[kStarCount]; // 星ランダム座標
	float starScales_[kStarCount];      // 星の大きさ

	float starStartTimes_[kStarCount];//それぞれの描画させるタイム
	float starCurrentScale_[kStarCount];//それぞれに拡大縮小
	float gameTimer_ = 0.0f;


};