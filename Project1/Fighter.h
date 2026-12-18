#pragma once
#include "DxLib.h"
#include "Vector2.h"

enum PlayerState
{
	IDLE,
	WALK,
	CROUCH,
	JUMP,
	FAIR,
	BAIR,
	NAIR,
	UAIR,
	DAIR,
	LIGHT_ATTACK,
	FHEAVY_ATTACK,
	UHEAVY_ATTACK,
	DHEAVY_ATTACK,
	DAMAGE,
	KO
};
struct HitBox
{
	float left;
	float top;
	float right;
	float bottom;
};

struct Player
{
	//float x;
	//float y;
	Vector2 position;
	//float vx;
	//float vy;
	Vector2 velocity;
	float knockBack; // ノックバックの強さ
	float hp; // キャラクターのHP
	
	int frame; // キャラクターのフレーム
	int animCount; // アニメーションのカウント
	int attackTimer; // 攻撃時間の管理
	int airAttackTimer; // 攻撃時間の管理
	int damageTimer; // ダメージ時間の管理
	int knockBackTimer; // ノックバック時間の管理
	int knockBackDir; // ノックバックする方向
	int koTimer;
	int nairHitTimer; // Nairの連続ヒット間隔

	bool isMoving; // 移動中かどうか
	bool isFacingRight; // 右を向いているかどうか
	bool isAttacking; // 攻撃中かどうか
	bool isAirAttacking; // 攻撃中かどうか
	bool isFairAttacking; // 空中前攻撃中かどうか
	bool isBairAttacking; // 空中後攻撃中かどうか
	bool isNairAttacking; // 空中N攻撃中かどうか
	bool isUairAttacking; // 空中上攻撃中かどうか
	bool isDairAttacking; // 空中上攻撃中かどうか
	bool isHeavyAttacking; // 強攻撃中かどうか
	bool isFHeavyAttacking; // 強攻撃中かどうか
	bool isUHeavyAttacking; // 上強攻撃中かどうか
	bool isDHeavyAttacking; // 下強攻撃中かどうか
	bool isJumping; // ジャンプ中かどうか
	bool isCrouching; // しゃがみ中かどうか
	bool attackActive; // 攻撃判定が有効かどうか
	bool airAttackActive; // 空中攻撃判定が有効かどうか
	bool hasHit; // 既に攻撃が命中したかどうか
	bool airHasHit; // 空中攻撃が既に攻撃が命中したかどうか
	bool swing; // 素振り（空振り）したかどうか
	bool hasAirAttacked; // 今回のジャンプですでに空中攻撃したかどうか
	bool isDamaged; // ダメージ食らっている最中かどうか
	bool isKO; // KO状態かどうか

	PlayerState state;
	HitBox hurtBox; // 食らい判定
	HitBox attackBox; // 攻撃判定
};

// プレイヤーの変数
extern Player player1;
extern Player player2;

// プレイヤー勝利
extern int winner;
extern int fontWinner;

// プレイヤーの画像
extern int imgIdle1;
extern int imgWalk1;
extern int imgCrouch1;
extern int imgJump1;
extern int imgLightAttack1;
extern int imgFair1;
extern int imgBair1;
extern int imgNair1;
extern int imgUair1;
extern int imgDair1;
extern int imgFHeavyAttack1;
extern int imgUHeavyAttack1;
extern int imgDHeavyAttack1;
extern int imgDamage1;
extern int imgKO1;

extern int imgIdle2;
extern int imgWalk2;
extern int imgCrouch2;
extern int imgJump2;
extern int imgLightAttack2;
extern int imgFair2;
extern int imgBair2;
extern int imgNair2;
extern int imgUair2;
extern int imgDair2;
extern int imgFHeavyAttack2;
extern int imgUHeavyAttack2;
extern int imgDHeavyAttack2;
extern int imgDamage2;
extern int imgKO2;

// SE
extern int soundLightHit;
extern int soundMediumHit;
extern int soundHeavyHit;
extern int soundSwings;
extern int soundJump;
extern int soundKO;
extern int soundBGM;

// 1人分のプレイヤー初期化
void InitSinglePlayer(Player& player, float x);
// プレイヤーの初期化
void InitPlayer(void);
// 1人分の移動処理
void MoveSinglePlayer(Player& player,int leftKey,int rightKey,int crouchKey,int padN);
// 移動処理
void MovePlayer(void);
// 1人分のプレイヤー更新
void UpdateSinglePlayer(Player& player);
// プレイヤーの更新
void UpdatePlayer(void);
// 地上攻撃の開始
void StartGroundAttack(Player& player,int key,int oldKey,int leftKey,int rightKey,int upKey,int downKey);
// 空中攻撃の開始
void StartAirAttack(Player& player,int key,int oldKey,int leftKey,int rightKey,int upKey,int downKey);
// 1人分の地上攻撃時間の更新
void UpdateSingleGroundAttack(Player& player);
// 1人分の攻撃判定の有効時間の更新
void UpdateSingleAttackActive(Player& player);
// 攻撃処理
void AttackPlayer(void);
// 当たり判定の更新
void UpdateHitBox(void);
// 1人分のノックバック更新
void UpdateSingleKnockBack(Player& player);
// ノックバックの更新
void UpdateKnockBack(void);
// 1人分のジャンプ処理
void JumpSinglePlayer(Player& player, int jumpKey, int pad);
// ジャンプ処理
void JumpPlayer(void);
// 1人分のジャンプ更新
void UpdateSingleJump(Player& player);
// ジャンプの更新
void UpdateJump(void);
// 当たり判定の描画
void DrawHitBox(void);
// 当たり判定の衝突確認
bool CheckHitBox(HitBox box1,HitBox box2);
// 1人分の当たり判定の衝突確認
void CheckSinglePlayerAttack(Player& player,Player& enemy);
// 当たり判定の衝突確認
void CheckPlayerAttack(void);
// 1人分のKO判定
void CheckSinglePlayerKO(Player& player);
// KO判定
void CheckPlayerKO(void);
// プレイヤーの状態に応じて画像を取得
int GetPlayerGraph(Player& player, bool isPlayer1);
// 1人分のプレイヤーの描画
void DrawSinglePlayer(Player& player, bool isPlayer1);
// プレイヤーの描画
void DrawPlayer(void);
// 1人分のHP描画
void DrawSinglePlayerHP(Player& player, int x,const char* playerName,int color);
// HPの描画
void DrawPlayerHP(void);
// 勝利メッセージの描画
void DrawWinner(void);
// プレイヤー画像の読み込み
void LoadPlayerGraph(void);
// プレイヤー画像の開放
void DeletePlayerGraph(void);