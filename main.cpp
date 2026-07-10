#include "GameScene.h"
#include "KamataEngine.h"
#include "Title.h"

using namespace KamataEngine;

	// シーン生成
Title* titleScene = nullptr;
GameScene* gameScene = nullptr;

enum class Scene {
	kUnknown = 0,
	kTitle,
	kGame,
};

Scene scene = Scene::kTitle;

void ChangeScene() 
{
	switch (scene)
	{
	case Scene::kTitle:
		if (titleScene->IsFinished()) 
		{
			scene = Scene::kGame;

			delete titleScene;
			titleScene = nullptr;

			gameScene = new GameScene;
			gameScene->Initialize();

		}
		break;
	case Scene::kGame:

		

		break;
	
	}
}

void DrawScene() 
{
	switch (scene)
	{
	case Scene::kTitle:
		titleScene->Draw();
		break;
	case Scene::kGame:
		gameScene->Draw();
		break;
	
	}
}

// Windowsアプリでのエントリーポイント
int WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int) {

	// エンジン初期化
	Initialize(L"LE3D_02_イセダ_コテツ");
	// DirectX取得
	DirectXCommon* dxCommon = DirectXCommon::GetInstance();

	
	Camera camera_;
	camera_.Initialize();
	Model* Titlemodel_ = nullptr;
	Titlemodel_ = Model::CreateFromOBJ("title", true);
	titleScene = new Title;
	Vector3 TitlePos = {0.0f, 0.0f, 0.0f};
	titleScene->Initialize(Titlemodel_, &camera_, TitlePos);


	

	// メインループ
	while (true) {

		// エンジン更新（終了チェック）
		if (Update()) {
			break;
		}

		switch (scene) {
		case Scene::kTitle:
			titleScene->Update();
			break;

		case Scene::kGame:
		
			gameScene->UpDate();

			break;
		
		}

		ChangeScene();


		// 描画開始
		dxCommon->PreDraw();

		// シーン描画
		DrawScene();

		// 描画終了
		dxCommon->PostDraw();
	}

	delete gameScene;
	gameScene = nullptr;
	delete titleScene;
	titleScene = nullptr;

	// エンジン終了
	Finalize();

	return 0;
}