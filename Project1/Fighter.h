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
struct HitBox
{
	float left;
	float top;
	float right;
	float bottom;
};

struct PLAYER
{
	float x;
	float y;
	float vx;
	float knockBack; // ノックバックの強さ
	
	int hp; // キャラクターのHP
	int frame; // キャラクターのフレーム
	int animCount; // アニメーションのカウント
	int attackTimer; // 攻撃時間の管理
	int damageTimer; // ダメージ時間の管理
	int knockBackTimer; // ノックバック時間の管理
	int knockBackDir; // ノックバックする方向

	bool isMoving; // 移動中かどうか
	bool isFacingRight; // 右を向いているかどうか
	bool isAttacking; // 攻撃中かどうか
	bool isHeavyAttacking; // 攻撃中かどうか
	bool attackActive; // 攻撃判定が有効か
	bool hasHit; // 既に攻撃が命中したか
	bool isDamaged; // ダメージ食らっている最中かどうか
	bool isKO; // KO状態かどうか

	PlayerState state;
	HitBox hurtBox; // 食らい判定
	HitBox attackBox; // 攻撃判定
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
// プレイヤーの更新
void UpdatePlayer(void);
// プレイヤーの攻撃
void AttackPlayer(void);
// 当たり判定の更新
void UpdateHitBox(void);
// ノックバックの更新
void UpdateKnockBack(void);
// 当たり判定の描画
void DrawHitBox(void);
// 当たり判定の衝突確認
bool CheckHitBox(HitBox box1,HitBox box2);
// 当たり判定の衝突確認
void CheckPlayerAttack(void);
// KO判定
void CheckPlayerKO(void);
// プレイヤーの描画
void DrawPlayer(void);
// プレイヤー画像の読み込み
void LoadPlayerGraph(void);
// プレイヤー画像の開放
void DeletePlayerGraph(void);