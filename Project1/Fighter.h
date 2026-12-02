#pragma once
#include "DxLib.h"

enum PlayerState
{
	IDLE,
	WALK,
	LIGHT_ATTACK,
	HEAVY_ATTACK,
	DAMAGE
};

struct PLAYER
{
	float x;
	float y;
	float vx;
	
	int hp;
	int frame;
	int animCount;

	bool isMoving;
	bool isFacingRight;

	PlayerState state;
};

// プレイヤーの変数
extern PLAYER player1;
extern PLAYER player2;

// プレイヤーの画像
extern int imgIdle1;
extern int imgWalk1;
extern int imgLightAttack1;
extern int imgHeavyAttack1;
extern int imgDamage1;
extern int imgIdle2;
extern int imgWalk2;
extern int imgLightAttack2;
extern int imgHeavyAttack2;
extern int imgDamage2;

// プレイヤーの初期化
void InitPlayer(void);
// プレイヤーの移動
void MovePlayer(void);
// プレイヤーのアニメーション
void UpdatePlayer(void);
// プレイヤーの描画
void DrawPlayer(void);
// プレイヤー画像の読み込み
void LoadPlayerGraph(void);
// プレイヤー画像の開放
void DeletePlayerGraph(void);