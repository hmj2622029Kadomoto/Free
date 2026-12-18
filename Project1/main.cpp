#include "DxLib.h"
#include "Fighter.h"
#include "SoundData.h"
#include "SoundDatas.h"

int APIENTRY WinMain(_In_ HINSTANCE hInstance, _In_opt_ HINSTANCE hPrevInstance, _In_ LPSTR lpCmdLine, _In_ int nCmdShow)
{
	// 定数の定義
	const int WIDTH = 960, HEIGHT = 640; // ウィンドウの幅と高さのピクセル数
	const int GRAY = GetColor(128, 128, 128); // よく使う色を定義
	const int FPS = 60;
	SetWindowText("格闘ゲーム"); // ウィンドウのタイトル
	SetGraphMode(WIDTH, HEIGHT, 32); // ウィンドウの大きさとカラービット数の指定
	ChangeWindowMode(TRUE); // ウィンドウモードで起動
	if (DxLib_Init() == -1) { return -1; } // ライブラリ初期化　エラーが起きたら終了
	SetBackgroundColor(64, 64, 64); // 背景色の指定
	SetDrawScreen(DX_SCREEN_BACK); // 描画面を裏画面にする
	fontWinner = CreateFontToHandle("MS ゴシック", 48, 3, DX_FONTTYPE_ANTIALIASING); // 勝利メッセージ用のフォントを作成

	
	LoadPlayerGraph(); // プレイヤー画像の読み込み

	
	InitPlayer(); // プレイヤーの初期化

	//SoundData lightAtack(0, "素材/AS_861213_ボグッ（殴る音・弱）.mp3");
	//SoundData mediumAtack(1, "素材/AS_861213_ボグッ（殴る音・中）.mp3");
	//static SoundData soundDatas[] = {lightAtack,mediumAtack};

	SoundDatas soundDatas;

	while (1) // メインループ
	{
		ClearDrawScreen(); // 画面をクリアする

		AttackPlayer(); // 攻撃処理
		MovePlayer(); // 移動処理
		JumpPlayer(); // ジャンプ処理
		UpdateJump(); // ジャンプの更新
		UpdateKnockBack();
		UpdatePlayer(); // プレイヤーの更新

		UpdateHitBox(); // 当たり判定の更新
		CheckPlayerAttack();
		CheckPlayerKO();
		DrawBox(0, 520, WIDTH, HEIGHT, GetColor(80, 120, 80), TRUE);
		DrawHitBox(); // 当たり判定の描画
		DrawPlayer(); // プレイヤーの描画
		DrawPlayerHP(); // HPの描画
		DrawWinner(); // 勝利メッセージの描画



		ScreenFlip(); // 裏画面の内容を表画面に反映させる
		WaitTimer(1000/FPS); // 一定時間待つ
		if (ProcessMessage() == -1) { break; }
		if (CheckHitKey(KEY_INPUT_ESCAPE) == 1) { break; }
	}
	DeletePlayerGraph(); // プレイヤー画像の開放
	DeleteFontToHandle(fontWinner);
	DxLib_End(); // DXライブラリ使用の終了処理
	return 0; // ソフトの終了
}