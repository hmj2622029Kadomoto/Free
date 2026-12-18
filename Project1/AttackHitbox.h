#pragma once
#include "Vector2.h"

class AttackHitbox
{
	float damage = 0;
	Vector2 knockback;

	// SE
	int soundHit = 0;
	int soundSwings = 0;

	int occurrence = 0; // 発生F
	int lifeTime = 0; // 終了F

	Vector2 velocity; // 速さ
	Vector2 size; // 大きさ
	Vector2 offset; // プレイヤーからどれくらい離れているか



	int skillNumber = -1; // 技番号
	// 誰の攻撃かを表す数値
	int playerNumber = -1;

	Vector2 position; // 場所
public:
	AttackHitbox() {};
	AttackHitbox(int skillNum, int playerNum, Vector2 playerPos);

private:
	//Vector2 GetSize(int skillNum);
	void GetSkillData(int skillNum);
};