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

int imgIdle2;
int imgWalk2;
int imgLightAttack2;
int imgHeavyAttack2;
int imgDamage2;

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
	player1.isAttacking = false;
	player1.isHeavyAttacking = false;
	player1.attackTimer = 0;
	player1.attackActive = false;
	player1.hasHit = false;
	player1.isDamaged = false;
	player1.damageTimer = 0;
	player1.knockBack = 0;
	player1.knockBackTimer = 0;
	player1.isKO = false;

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
	player2.isAttacking = false;
	player2.isHeavyAttacking = false;
	player2.attackTimer = 0;
	player2.attackActive = false;
	player2.hasHit = false;
	player2.isDamaged = false;
	player2.damageTimer = 0;
	player2.knockBack = 0;
	player2.knockBackTimer = 0;
	player2.isKO = false;
}

// プレイヤーの移動
void MovePlayer(void)
{
	int p1Dir = 0;
	int p2Dir = 0;

	// キーボード入力
	if (CheckHitKey(KEY_INPUT_A)) { p1Dir = -1; }
	if (CheckHitKey(KEY_INPUT_D)) { p1Dir = 1; }

	if (CheckHitKey(KEY_INPUT_LEFT)) { p2Dir = -1; }
	if (CheckHitKey(KEY_INPUT_RIGHT)) { p2Dir = 1; }

	// ゲームパッド入力
	int pad1 = GetJoypadInputState(DX_INPUT_PAD1);
	int pad2 = GetJoypadInputState(DX_INPUT_PAD2);

	if (pad1 & PAD_INPUT_LEFT) { p1Dir = -1; }
	if (pad1 & PAD_INPUT_RIGHT) { p1Dir = 1; }

	if (pad2 & PAD_INPUT_LEFT) { p2Dir = -1; }
	if (pad2 & PAD_INPUT_RIGHT) { p2Dir = 1; }

	// プレイヤー1の移動
	if (!player1.isAttacking && !player1.isDamaged && !player1.isKO)
	{
		player1.x += p1Dir * player1.vx;
	}

	// プレイヤー2の移動
	if(!player2.isAttacking && !player2.isDamaged && !player2.isKO)
	{
		player2.x += p2Dir * player2.vx;
	}

	// 画面外に出ないようにする
	if (player1.x < 32) { player1.x = 32; }
	if (player1.x > 928) { player1.x = 928; }

	if (player2.x < 32) { player2.x = 32; }
	if (player2.x > 928) { player2.x = 928; }

	// 移動状態の更新
	player1.isMoving = (p1Dir != 0 && !player1.isAttacking && !player1.isDamaged && !player1.isKO);
	player2.isMoving = (p2Dir != 0 && !player2.isAttacking && !player2.isDamaged && !player2.isKO);
	
	// 向きの更新
	player1.isFacingRight = player2.x > player1.x;
	player2.isFacingRight = player1.x > player2.x;
}

// プレイヤーのアニメーション
void UpdatePlayer(void)
{
	// プレイヤー1
	if (player1.isDamaged)
	{
		player1.state = DAMAGE;
		player1.damageTimer++;
		if (player1.damageTimer >= 5 * 8)
		{
			player1.isDamaged = false;
			player1.damageTimer = 0;
			player1.frame = 0;
		}
		else
		{
			player1.frame = player1.damageTimer / 8;
		}
	}
	else if(player1.isAttacking)
	{
		if (player1.isHeavyAttacking)
		{
			player1.state = HEAVY_ATTACK;
		}
		else
		{
			player1.state = LIGHT_ATTACK;
		}
	}
	else
	{

		if (!player1.isAttacking)
		{
			if (player1.isMoving)
			{
				player1.state = WALK;
			}
			else
			{
				player1.state = IDLE;
			}

			player1.animCount++;

			if (player1.animCount >= 8)
			{
				player1.animCount = 0;
				player1.frame = (player1.frame + 1) % 4;
			}
		}
	}

	// プレイヤー2
	if (player2.isDamaged)
	{
		player2.state = DAMAGE;
		player2.damageTimer++;
		if (player2.damageTimer >= 5 * 8)
		{
			player2.isDamaged = false;
			player2.damageTimer = 0;
			player2.frame = 0;
		}
		else
		{
			player2.frame = player2.damageTimer / 8;
		}
	}
	else if (player2.isAttacking)
	{
		if (player2.isHeavyAttacking)
		{
			player2.state = HEAVY_ATTACK;
		}
		else
		{
			player2.state = LIGHT_ATTACK;
		}
	}
	else
	{
		if (!player2.isAttacking)
		{
			if (player2.isMoving)
			{
				player2.state = WALK;
			}
			else
			{
				player2.state = IDLE;
			}

			player2.animCount++;

			if (player2.animCount >= 8)
			{
				player2.animCount = 0;
				player2.frame = (player2.frame + 1) % 4;
			}
		}
	}
}

// プレイヤーの攻撃
void AttackPlayer(void)
{
	static int oldKey1 = 0;
	static int oldKey2 = 0;
	static int oldHeavyKey1 = 0;
	static int oldHeavyKey2 = 0;

	// ゲームパッドの入力取得
	int pad1 = GetJoypadInputState(DX_INPUT_PAD1);
	int pad2 = GetJoypadInputState(DX_INPUT_PAD2);

	// 弱攻撃入力
	int Key1 = CheckHitKey(KEY_INPUT_F) | (pad1 & PAD_INPUT_B);
	int Key2 = CheckHitKey(KEY_INPUT_J) | (pad2 & PAD_INPUT_B);

	// 強攻撃入力
	int HeavyKey1 = CheckHitKey(KEY_INPUT_G) | (pad1 & PAD_INPUT_A);
	int HeavyKey2 = CheckHitKey(KEY_INPUT_H) | (pad2 & PAD_INPUT_A);

	// プレイヤー1の強攻撃開始
	if (HeavyKey1 && !oldHeavyKey1 && !player1.isAttacking && !player1.isDamaged && !player1.isKO)
	{
		player1.isAttacking = true;
		player1.isHeavyAttacking = true;
		player1.attackTimer = 0;
		player1.frame = 0;
		player1.hasHit = false;
	}
	// プレイヤー1の弱攻撃開始
	if (Key1 && !oldKey1 && !player1.isAttacking && !player1.isDamaged && !player1.isKO)
	{
		player1.isAttacking = true;
		player1.isHeavyAttacking = false;
		player1.attackTimer = 0;
		player1.frame = 0;
		player1.hasHit = false;
	}

	// プレイヤー2の強攻撃開始
	if (HeavyKey2 && !oldHeavyKey2 && !player2.isAttacking && !player2.isDamaged && !player2.isKO)
	{
		player2.isAttacking = true;
		player2.isHeavyAttacking = true;
		player2.attackTimer = 0;
		player2.frame = 0;
		player2.hasHit = false;
	}
	// プレイヤー2の弱攻撃開始
	if (Key2 && !oldKey2 && !player2.isAttacking && !player2.isDamaged && !player2.isKO)
	{
		player2.isAttacking = true;
		player2.isHeavyAttacking = false;
		player2.attackTimer = 0;
		player2.frame = 0;
		player2.hasHit = false;
	}
	oldKey1 = Key1;
	oldKey2 = Key2;
	oldHeavyKey1 = HeavyKey1;
	oldHeavyKey2 = HeavyKey2;

	// プレイヤー1の攻撃時間
	if (player1.isAttacking)
	{
		player1.attackTimer++;

		int attackLength = player1.isHeavyAttacking ? 7 * 8 : 5 * 8;
		if (player1.attackTimer >= attackLength)
		{
			player1.isAttacking = false;
			player1.attackTimer = 0;
			player1.frame = 0;

			player1.hasHit = false;
			player1.attackActive = false;
			player1.isHeavyAttacking = false;
		}
		else
		{
			player1.frame = player1.attackTimer / 8;
		}
	}

	// プレイヤー2の攻撃時間
	if (player2.isAttacking)
	{
		player2.attackTimer++;
		int attackLength = player2.isHeavyAttacking ? 7 * 8 : 5 * 8;
		if (player2.attackTimer >= attackLength)
		{
			player2.isAttacking = false;
			player2.attackTimer = 0;
			player2.frame = 0;

			player2.hasHit = false;
			player2.attackActive = false;
			player2.isHeavyAttacking = false;
		}
		else
		{
			player2.frame = player2.attackTimer / 8;
		}
	}

	// 攻撃判定の有効時間
	player1.attackActive = player1.isAttacking && (player1.isHeavyAttacking ? (player1.frame >= 3 && player1.frame <= 4) : (player1.frame >= 2 && player1.frame <= 3));
	player2.attackActive = player2.isAttacking && (player2.isHeavyAttacking ? (player2.frame >= 3 && player2.frame <= 4) : (player2.frame >= 2 && player2.frame <= 3));
}

// ノックバックの更新
void UpdateKnockBack(void)
{
	// プレイヤー1
	if (player1.knockBackTimer > 0)
	{
		player1.x += player1.knockBack * player1.knockBackDir;
		player1.knockBack *= 0.75f;
		player1.knockBackTimer--;
	}

	// プレイヤー2
	if (player2.knockBackTimer > 0)
	{
		player2.x += player2.knockBack * player2.knockBackDir;
		player2.knockBack *= 0.75f;
		player2.knockBackTimer--;
	}

	// 画面外に出ないようにする
	if (player1.x < 32) { player1.x = 32; }
	if (player1.x > 928) { player1.x = 928; }

	if (player2.x < 32) { player2.x = 32; }
	if (player2.x > 928) { player2.x = 928; }
}

// 当たり判定の衝突確認
bool CheckHitBox(HitBox box1, HitBox box2)
{
	if (box1.right < box2.left) { return false; }
	if (box1.left > box2.right) { return false; }
	if (box1.bottom < box2.top) { return false; }
	if (box1.top > box2.bottom) { return false; }

	return true;
}

//	攻撃が命中したかどうかの確認
void CheckPlayerAttack(void)
{
	// プレイヤー1からプレイヤー2への攻撃
	if (player1.attackActive && !player1.hasHit && !player2.isDamaged && !player2.isKO)
	{
		if (CheckHitBox(player1.attackBox, player2.hurtBox))
		{
			player2.hp -= player1.isHeavyAttacking ? 20 : 10;
			player2.knockBack = player1.isHeavyAttacking ? 12.0f : 7.0f;
			player2.knockBackTimer = 10;
			player2.knockBackDir = (player2.x > player1.x) ? 1 : -1;
			player2.isDamaged = true;
			player2.damageTimer = 0;
			player2.frame = 0;
			player2.state = DAMAGE;
			player1.hasHit = true;
		}
	}
	// プレイヤー2からプレイヤー2への攻撃
	if (player2.attackActive && !player2.hasHit && !player1.isDamaged && !player1.isKO)
	{
		if (CheckHitBox(player2.attackBox, player1.hurtBox))
		{
			player1.hp -= player2.isHeavyAttacking ? 20 : 10;
			player1.knockBack = player2.isHeavyAttacking ? 12.0f : 7.0f;
			player1.knockBackTimer = 10;
			player1.knockBackDir = (player1.x > player2.x) ? 1 : -1;
			player1.isDamaged = true;
			player1.damageTimer = 0;
			player1.frame = 0;
			player1.state = DAMAGE;
			player2.hasHit = true;
		}
	}
}

// KO判定
void CheckPlayerKO(void)
{
	// プレイヤー1
	if (player1.hp <= 0 && !player1.isKO)
	{
		player1.hp = 0;
		player1.isKO = true;

		player1.isAttacking = false;
		player1.attackActive = false;
		player1.isDamaged = false;
		player1.isMoving = false;

		player1.knockBack = 0;
		player1.knockBackTimer = 0;
	}

	// プレイヤー2
	if (player2.hp <= 0 && !player2.isKO)
	{
		player2.hp = 0;
		player2.isKO = true;

		player2.isAttacking = false;
		player2.attackActive = false;
		player2.isDamaged = false;
		player2.isMoving = false;

		player2.knockBack = 0;
		player2.knockBackTimer = 0;
	}
}

// 当たり判定の更新
void UpdateHitBox(void)
{
	// プレイヤー1の食らい判定
	player1.hurtBox.left = player1.x - 20;
	player1.hurtBox.right = player1.x + 20;
	player1.hurtBox.top = player1.y - 64;
	player1.hurtBox.bottom = player1.y;

	// プレイヤー2の食らい判定
	player2.hurtBox.left = player2.x - 20;
	player2.hurtBox.right = player2.x + 20;
	player2.hurtBox.top = player2.y - 64;
	player2.hurtBox.bottom = player2.y;

	// プレイヤー1の攻撃判定
	if (player1.attackActive)
	{
		float width = player1.isHeavyAttacking ? 10 : 5;
		float height = player1.isHeavyAttacking ? 22 : 16;

		float centerY = player1.y - 40;

		if (player1.isFacingRight)
		{
			player1.attackBox.left = player1.x;
			player1.attackBox.right = player1.x + 26 + width ;
		}
		else
		{
			player1.attackBox.left = player1.x - 26 - width;
			player1.attackBox.right = player1.x;
		}
		player1.attackBox.top = centerY - height / 2;
		player1.attackBox.bottom = centerY + height / 2;
	}

	// プレイヤー2の攻撃判定
	if (player2.attackActive)
	{
		float width = player2.isHeavyAttacking ? 10 : 5;
		float height = player2.isHeavyAttacking ? 22 : 16;

		float centerY = player2.y - 40;

		if (player2.isFacingRight)
		{
			player2.attackBox.left = player2.x;
			player2.attackBox.right = player2.x + 26 + width;
		}
		else
		{
			player2.attackBox.left = player2.x - 26 - width;
			player2.attackBox.right = player2.x;
		}
		player2.attackBox.top = centerY - height / 2;
		player2.attackBox.bottom = centerY + height / 2;
	}
}

// 当たり判定の描画
void DrawHitBox(void)
{
	// プレイヤー1の食らい判定
	DrawBox((int)player1.hurtBox.left, (int)player1.hurtBox.top, (int)player1.hurtBox.right, (int)player1.hurtBox.bottom, GetColor(0, 128, 255), FALSE);
	// プレイヤー2の食らい判定
	DrawBox((int)player2.hurtBox.left, (int)player2.hurtBox.top, (int)player2.hurtBox.right, (int)player2.hurtBox.bottom, GetColor(255, 0, 0), FALSE);
	if (player1.attackActive)
	{
		// プレイヤー1の攻撃判定
		DrawBox((int)player1.attackBox.left, (int)player1.attackBox.top, (int)player1.attackBox.right, (int)player1.attackBox.bottom, GetColor(0, 128, 255), FALSE);
	}
	if (player2.attackActive)
	{
		// プレイヤー2の攻撃判定
		DrawBox((int)player2.attackBox.left, (int)player2.attackBox.top, (int)player2.attackBox.right, (int)player2.attackBox.bottom, GetColor(255, 0, 0), FALSE);
	}
}

// プレイヤーの描画
void DrawPlayer(void)
{
	int graph1 = imgIdle1;
	int graph2 = imgIdle2;

	if (player1.state == WALK) { graph1 = imgWalk1; }
	else if (player1.state == LIGHT_ATTACK) { graph1 = imgLightAttack1; }
	else if (player1.state == HEAVY_ATTACK) { graph1 = imgHeavyAttack1; }
	else if (player1.state == DAMAGE) { graph1 = imgDamage1; }
	if (player2.state == WALK) { graph2 = imgWalk2; }
	else if (player2.state == LIGHT_ATTACK) { graph2 = imgLightAttack2; }
	else if (player2.state == HEAVY_ATTACK) { graph2 = imgHeavyAttack2; }
	else if (player2.state == DAMAGE) { graph2 = imgDamage2; }

	// プレイヤー1の描画
	DrawRectGraph((int)player1.x - 32, (int)player1.y - 64, player1.frame * 64, 0, 64, 64, graph1, TRUE, !player1.isFacingRight);

	// プレイヤー2の描画
	DrawRectGraph((int)player2.x - 32, (int)player2.y - 64, player2.frame * 64, 0, 64, 64, graph2, TRUE, !player2.isFacingRight);
}