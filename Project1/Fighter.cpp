#include "Fighter.h"

// プレイヤーの変数
PLAYER player1;
PLAYER player2;

// プレイヤーの画像
int imgIdle1;
int imgWalk1;
int imgLightAttack1;
int imgHeavyAttack1;
int imgDamage1;

// プレイヤー画像の読み込み
void LoadPlayerGraph(void)
{
	imgIdle1 = LoadGraph("新しいフォルダー/Player_Fighter_Idle.png");
	imgWalk1 = LoadGraph("新しいフォルダー/Player_Fighter_Walk.png");
	imgLightAttack1 = LoadGraph("新しいフォルダー/Player_Fighter_LightAttack.png");
	imgHeavyAttack1 = LoadGraph("新しいフォルダー/Player_Fighter_HeavyAttack.png");
	imgDamage1 = LoadGraph("新しいフォルダー/Player_Fighter_Damage.png");
	imgIdle2 = LoadGraph("新しいフォルダー/Player2_Fighter_Idle.png");
	imgWalk2 = LoadGraph("新しいフォルダー/Player2_Fighter_Walk.png");
	imgLightAttack2 = LoadGraph("新しいフォルダー/Player2_Fighter_LightAttack.png");
	imgHeavyAttack2 = LoadGraph("新しいフォルダー/Player2_Fighter_HeavyAttack.png");
	imgDamage2 = LoadGraph("新しいフォルダー/Player2_Fighter_Damage.png");
}

// プレイヤー画像の開放
void DeletePlayerGraph(void)
{
	DeleteGraph(imgIdle1);
	DeleteGraph(imgWalk1);
	DeleteGraph(imgLightAttack1);
	DeleteGraph(imgHeavyAttack1);
	DeleteGraph(imgDamage1);
	DeleteGraph(imgIdle2);
	DeleteGraph(imgWalk2);
	DeleteGraph(imgLightAttack2);
	DeleteGraph(imgHeavyAttack2);
	DeleteGraph(imgDamage2);
}

// プレイヤーの初期化
void InitPlayer(void)
{
	// プレイヤー1の初期化
	player1.x = 300;
	player1.y = 520;
	player1.vx = 5;
	player1.hp = 100;
	player1.frame = 0;
	player1.animCount = 0;
	player1.isMoving = false;
	player1.isFacingRight = true;
	player1.state = IDLE;

	// プレイヤー2の初期化
	player2.x = 660;
	player2.y = 520;
	player2.vx = 5;
	player2.hp = 100;
	player2.frame = 0;
	player2.animCount = 0;
	player2.isMoving = false;
	player2.isFacingRight = true;
	player2.state = IDLE;
}

// プレイヤーの移動
void MovePlayer(void)
{
	int p1Dir = 0;
	int p2Dir = 0;

	// キーボード入力
	if (CheckHitKey(KEY_INPUT_A)) { p1Dir = -1; }
	if (CheckHitKey(KEY_INPUT_D)) { p1Dir = 1; }

	if (CheckHitKey(KEY_INPUT_LEFT)) { p1Dir = -1; }
	if (CheckHitKey(KEY_INPUT_RIGHT)) { p1Dir = 1; }

	// ゲームパッド入力
	int pad1 = GetJoypadInputState(DX_INPUT_PAD1);
	int pad2 = GetJoypadInputState(DX_INPUT_PAD2);

	if (pad1 & PAD_INPUT_LEFT) { p1Dir = -1; }
	if (pad2 & PAD_INPUT_RIGHT) { p1Dir = 1; }

	// プレイヤー1の移動
	player1.x += p1Dir * player1.vx;

	// プレイヤー2の移動
	player1.x += p1Dir * player1.vx;

	// 画面外に出ないようにする
	if (player1.x < 32) { player1.x = 32; }
	if (player1.x > 928) { player1.x = 928; }

	if (player2.x < 32) { player2.x = 32; }
	if (player2.x > 928) { player2.x = 928; }

	// 移動状態の更新
	player1.isMoving = (p1Dir != 0);
	player2.isMoving = (p2Dir != 0);
	
	// 向きの更新
	player1.isFacingRight = player2.x > player1.x;
	player2.isFacingRight = player1.x > player2.x;
}

void UpdatePlayer(void)
{
	// プレイヤー1
	if (player1.isMoving)
	{
		player1.state = WALK;
	}
	else
	{
		player1.state = IDLE;
	}

	// プレイヤー2
	if (player2.isMoving)
	{
		player2.state = WALK;
	}
	else
	{
		player2.state = IDLE;
	}

	// アニメーションのコマ送り
	player1.animCount++;
	player2.animCount++;

	if (player1.animCount >= 8)
	{
		player1.animCount = 0;
		player1.frame = (player1.frame + 1) % 4;
	}
	
	if (player2.animCount >= 8)
	{
		player2.animCount = 0;
		player2.frame = (player1.frame + 1) % 4;
	}
}

// プレイヤーの描画
void DrawPlayer(void)
{
	int graph1 = imgIdle1;
	int graph2 = imgIdle2;

	if (player1.state == WALK) { graph1 = imgWalk1; }
	if (player2.state == WALK) { graph2 = imgWalk2; }

	// プレイヤー1の描画
}