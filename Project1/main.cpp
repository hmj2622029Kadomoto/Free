#include "DxLib.h"

enum PlayerState
{
	IDLE,
	WALK,
	LIGHT_ATTACK,
	HEAVY_ATTACK,
	DAMAGE
};

int APIENTRY WinMain(_In_ HINSTANCE hInstance, _In_opt_ HINSTANCE hPrevInstance, _In_ LPSTR lpCmdLine, _In_ int nCmdShow)
{
	// 定数の定義
	const int WIDTH = 960, HEIGHT = 640; // ウィンドウの幅と高さのピクセル数
	const int GRAY = GetColor(128, 128, 128); // よく使う色を定義

	SetWindowText("格闘ゲーム"); // ウィンドウのタイトル
	SetGraphMode(WIDTH, HEIGHT, 32); // ウィンドウの大きさとカラービット数の指定
	ChangeWindowMode(TRUE); // ウィンドウモードで起動
	if (DxLib_Init() == -1) { return -1; } // ライブラリ初期化　エラーが起きたら終了
	SetBackgroundColor(0, 0, 0); // 背景色の指定
	SetDrawScreen(DX_SCREEN_BACK); // 描画面を裏画面にする

	while (1) // メインループ
	{
		ClearDrawScreen(); // 画面をクリアする

		// 何らかの処理

		ScreenFlip(); // 裏画面の内容を表画面に反映させる
		WaitTimer(16); // 一定時間待つ
		if (ProcessMessage() == -1) { break; }
		if (CheckHitKey(KEY_INPUT_ESCAPE) == 1) { break; }
	}

	DxLib_End(); // DXライブラリ使用の終了処理
	return 0; // ソフトの終了
}