#include "AttackHitbox.h"

AttackHitbox::AttackHitbox(int skillNum, int playerNum, Vector2 playerPos)
{
	skillNumber = skillNum;
	playerNumber = playerNum;
	playerPos;

	
}

void AttackHitbox::GetSkillData(int skillNum)
{
	//float damage;
	//Vector2 knockback;

	//// SE
	//int soundHit;
	//int soundSwings;

	//int occurrence; // 発生F
	//int lifeTime; // 発生Fからの終了F

	//Vector2 velocity; // 速さ
	//Vector2 size; // 大きさ
	//Vector2 offset; // プレイヤーからどれくらい離れているか

	switch (skillNum)
	{
	case 0:
		damage = 9.4;
		knockback.Set(1, 0);

		soundHit = 1; // soundDatas[0],GetId();
		soundSwings = 4;

		occurrence = 5.0f;
		lifeTime = 8.0f;

		velocity.Set(0, 0);
		size.Set(10, 10);
		offset.Set(10.0, 20.0);
		break;

	case 1:
		damage = 12.4;
		knockback.Set(1.2,0);

		soundHit = 2;
		soundSwings = 5;

		occurrence = 9.0f;
		lifeTime = 8.0f;

		velocity.Set(0,0);
		size.Set(30.0, 10.0);
		offset.Set(10.0, 15.0);
		break;
	}
}
