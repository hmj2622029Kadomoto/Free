#pragma once
#include "Vector2.h"

class AttackHitbox
{
	float damage;
	Vector2 knockback;


	// SE
	int soundHit;
	int soundSwings;
	int occurrence; // ”­¶
	int lifeTime;

	// ’N‚ÌUŒ‚‚©‚ğ•\‚·”’l
	int playerNumber;

	// ‹ó’†UŒ‚‚©‚Ç‚¤‚©
	bool airAttacking;


};