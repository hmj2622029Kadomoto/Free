#include "Fighter.h"

// プレイヤーの変数
Player player1;
Player player2;

// プレイヤー勝利
int winner = 0;
int fontWinner;

// プレイヤーの画像
int imgIdle1;
int imgWalk1;
int imgCrouch1;
int imgJump1;
int imgLightAttack1;
int imgFair1;
int imgBair1;
int imgNair1;
int imgUair1;
int imgDair1;
int imgFHeavyAttack1;
int imgUHeavyAttack1;
int imgDHeavyAttack1;
int imgDamage1;
int imgKO1;

int imgIdle2;
int imgWalk2;
int imgCrouch2;
int imgJump2;
int imgLightAttack2;
int imgFair2;
int imgBair2;
int imgNair2;
int imgUair2;
int imgDair2;
int imgFHeavyAttack2;
int imgUHeavyAttack2;
int imgDHeavyAttack2;
int imgDamage2;
int imgKO2;

// SE
int soundLightHit;
int soundMediumHit;
int soundHeavyHit;
int soundKO;
int soundBGM;

// プレイヤー画像の読み込み
void LoadPlayerGraph(void)
{
	imgIdle1 = LoadGraph("新しいフォルダー/Player_Fighter_Idle.png");
	imgWalk1 = LoadGraph("新しいフォルダー/Player_Fighter_Walk.png");
	imgCrouch1 = LoadGraph("新しいフォルダー/Player_Fighter_Crouch.png");
	imgJump1 = LoadGraph("新しいフォルダー/Player_Fighter_Jump.png");
	imgLightAttack1 = LoadGraph("新しいフォルダー/Player_Fighter_LightAttack.png");
	imgFair1 = LoadGraph("新しいフォルダー/Player_Fighter_FairAttack.png");
	imgBair1 = LoadGraph("新しいフォルダー/Player_Fighter_BairAttack.png");
	imgNair1 = LoadGraph("新しいフォルダー/Player_Fighter_NairAttack.png");
	imgUair1 = LoadGraph("新しいフォルダー/Player_Fighter_UairAttack.png");
	imgDair1 = LoadGraph("新しいフォルダー/Player_Fighter_DairAttack.png");
	imgFHeavyAttack1 = LoadGraph("新しいフォルダー/Player_Fighter_FheavyAttack.png");
	imgUHeavyAttack1 = LoadGraph("新しいフォルダー/Player_Fighter_UheavyAttack.png");
	imgDHeavyAttack1 = LoadGraph("新しいフォルダー/Player_Fighter_DheavyAttack.png");
	imgDamage1 = LoadGraph("新しいフォルダー/Player_Fighter_Damage.png");
	imgKO1 = LoadGraph("新しいフォルダー/Player_Fighter_KO.png");

	imgIdle2 = LoadGraph("新しいフォルダー/Player2_Fighter_Idle.png");
	imgWalk2 = LoadGraph("新しいフォルダー/Player2_Fighter_Walk.png");
	imgCrouch2 = LoadGraph("新しいフォルダー/Player2_Fighter_Crouch.png");
	imgJump2 = LoadGraph("新しいフォルダー/Player2_Fighter_Jump.png");
	imgLightAttack2 = LoadGraph("新しいフォルダー/Player2_Fighter_LightAttack.png");
	imgFair2 = LoadGraph("新しいフォルダー/Player2_Fighter_FairAttack.png");
	imgBair2 = LoadGraph("新しいフォルダー/Player2_Fighter_BairAttack.png");
	imgNair2 = LoadGraph("新しいフォルダー/Player2_Fighter_NairAttack.png");
	imgUair2 = LoadGraph("新しいフォルダー/Player2_Fighter_UairAttack.png");
	imgDair2 = LoadGraph("新しいフォルダー/Player2_Fighter_DairAttack.png");
	imgFHeavyAttack2 = LoadGraph("新しいフォルダー/Player2_Fighter_FheavyAttack.png");
	imgUHeavyAttack2 = LoadGraph("新しいフォルダー/Player2_Fighter_UheavyAttack.png");
	imgDHeavyAttack2 = LoadGraph("新しいフォルダー/Player2_Fighter_DheavyAttack.png");
	imgDamage2 = LoadGraph("新しいフォルダー/Player2_Fighter_Damage.png");
	imgKO2 = LoadGraph("新しいフォルダー/Player2_Fighter_KO.png");

	soundLightHit = LoadSoundMem("新しいフォルダー/AS_861213_ボグッ（殴る音・弱）.mp3");
	soundMediumHit = LoadSoundMem("新しいフォルダー/AS_861223_ビシィッ（殴る音・中）.mp3");
	soundHeavyHit = LoadSoundMem("新しいフォルダー/AS_861228_ドカァッ（殴る音・強）.mp3");
	soundKO = LoadSoundMem("新しいフォルダー/AS_1081680_B.タカタタッタター！！！.mp3");
	soundBGM = LoadSoundMem("新しいフォルダー/AS_1680664_怒りと闘争心を煽るギター_ハードロック.wav");
}

// プレイヤー画像の開放
void DeletePlayerGraph(void)
{
	DeleteGraph(imgIdle1);
	DeleteGraph(imgWalk1);
	DeleteGraph(imgCrouch1);
	DeleteGraph(imgJump1);
	DeleteGraph(imgLightAttack1);
	DeleteGraph(imgFair1);
	DeleteGraph(imgBair1);
	DeleteGraph(imgNair1);
	DeleteGraph(imgUair1);
	DeleteGraph(imgDair1);
	DeleteGraph(imgFHeavyAttack1);
	DeleteGraph(imgUHeavyAttack1);
	DeleteGraph(imgDHeavyAttack1);
	DeleteGraph(imgDamage1);
	DeleteGraph(imgKO1);

	DeleteGraph(imgIdle2);
	DeleteGraph(imgWalk2);
	DeleteGraph(imgCrouch2);
	DeleteGraph(imgJump2);
	DeleteGraph(imgLightAttack2);
	DeleteGraph(imgFair2);
	DeleteGraph(imgBair2);
	DeleteGraph(imgNair2);
	DeleteGraph(imgUair2);
	DeleteGraph(imgDair2);
	DeleteGraph(imgFHeavyAttack2);
	DeleteGraph(imgUHeavyAttack2);
	DeleteGraph(imgDHeavyAttack2);
	DeleteGraph(imgDamage2);
	DeleteGraph(imgKO2);

	DeleteSoundMem(soundLightHit);
	DeleteSoundMem(soundMediumHit);
	DeleteSoundMem(soundHeavyHit);
	DeleteSoundMem(soundKO);
	DeleteSoundMem(soundBGM);
}

// プレイヤーの初期化
void InitPlayer(void)
{
	// プレイヤー1の初期化
	player1.x = 300;
	player1.y = 520;
	player1.vx = 5;
	player1.vy = 0.0f;
	player1.hp = 100;
	player1.frame = 0;
	player1.animCount = 0;
	player1.isMoving = false;
	player1.isFacingRight = true;
	player1.state = IDLE;
	player1.isAttacking = false;
	player1.isHeavyAttacking = false;
	player1.isFHeavyAttacking = false;
	player1.isUHeavyAttacking = false;
	player1.isDHeavyAttacking = false;
	player1.isCrouching = false;
	player1.attackTimer = 0;
	player1.attackActive = false;
	player1.airAttackActive = false;
	player1.hasHit = false;
	player1.airHasHit = false;
	player1.hasAirAttacked = false;
	player1.isDamaged = false;
	player1.isJumping = false;
	player1.isAirAttacking = false;
	player1.isFairAttacking = false;
	player1.isBairAttacking = false;
	player1.isNairAttacking = false;
	player1.isUairAttacking = false;
	player1.isDairAttacking = false;
	player1.airAttackTimer = 0;
	player1.damageTimer = 0;
	player1.knockBack = 0;
	player1.knockBackTimer = 0;
	player1.nairHitTimer = 0;
	player1.koTimer = 0;
	player1.isKO = false;

	// プレイヤー2の初期化
	player2.x = 660;
	player2.y = 520;
	player2.vx = 5;
	player2.vy = 0.0f;
	player2.hp = 100;
	player2.frame = 0;
	player2.animCount = 0;
	player2.isMoving = false;
	player2.isFacingRight = true;
	player2.state = IDLE;
	player2.isAttacking = false;
	player2.isHeavyAttacking = false;
	player2.isFHeavyAttacking = false;
	player2.isUHeavyAttacking = false;
	player2.isDHeavyAttacking = false;
	player2.isCrouching = false;
	player2.attackTimer = 0;
	player2.attackActive = false;
	player2.airAttackActive = false;
	player2.hasHit = false;
	player2.airHasHit = false;
	player2.hasAirAttacked = false;
	player2.isDamaged = false;
	player2.isJumping = false;
	player2.isAirAttacking = false;
	player2.isFairAttacking = false;
	player2.isBairAttacking = false;
	player2.isNairAttacking = false;
	player2.isUairAttacking = false;
	player2.isDairAttacking = false;
	player2.airAttackTimer = 0;
	player2.damageTimer = 0;
	player2.knockBack = 0;
	player2.knockBackTimer = 0;
	player2.nairHitTimer = 0;
	player2.koTimer = 0;
	player2.isKO = false;

	ChangeVolumeSoundMem(128,soundBGM);
	PlaySoundMem(soundBGM, DX_PLAYTYPE_LOOP);
}

// プレイヤーの移動
void MovePlayer(void)
{
	// 試合終了は操作できない
	if (winner != 0)
	{
		player1.isMoving = false;
		player2.isMoving = false;
		return;
	}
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
	
	// しゃがみ入力
	int p1Crouch = CheckHitKey(KEY_INPUT_S) | (pad1 & PAD_INPUT_DOWN);
	int p2Crouch = CheckHitKey(KEY_INPUT_DOWN) | (pad2 & PAD_INPUT_DOWN);

	if (pad1 & PAD_INPUT_LEFT) { p1Dir = -1; }
	if (pad1 & PAD_INPUT_RIGHT) { p1Dir = 1; }

	if (pad2 & PAD_INPUT_LEFT) { p2Dir = -1; }
	if (pad2 & PAD_INPUT_RIGHT) { p2Dir = 1; }

	// プレイヤー1の移動
	if (!player1.isAttacking && !player1.isDamaged && !player1.isKO && !player1.isCrouching)
	{
		player1.x += p1Dir * player1.vx;
	}

	// プレイヤー2の移動
	if(!player2.isAttacking && !player2.isDamaged && !player2.isKO && !player2.isCrouching)
	{
		player2.x += p2Dir * player2.vx;
	}

	// 画面外に出ないようにする
	if (player1.x < 32) { player1.x = 32; }
	if (player1.x > 928) { player1.x = 928; }

	if (player2.x < 32) { player2.x = 32; }
	if (player2.x > 928) { player2.x = 928; }

	// 移動状態の更新
	player1.isMoving = (p1Dir != 0 && !player1.isAttacking && !player1.isDamaged && !player1.isKO && !player1.isCrouching);
	player2.isMoving = (p2Dir != 0 && !player2.isAttacking && !player2.isDamaged && !player2.isKO && !player2.isCrouching);
	
	// しゃがみ状態の更新
	player1.isCrouching = p1Crouch && !player1.isAttacking && !player1.isJumping && !player1.isDamaged && !player1.isKO;
	player2.isCrouching = p2Crouch && !player2.isAttacking && !player2.isJumping && !player2.isDamaged && !player2.isKO;

	// 向きの更新
	if (!player1.isJumping && !player1.isAttacking && !player1.isDamaged && !player1.isKO)
	{
		if (p1Dir < 0)
		{
			player1.isFacingRight = false;
		}
		else if (p1Dir > 0)
		{
			player1.isFacingRight = true;
		}
	}
	if(!player2.isJumping && !player2.isAttacking && !player2.isDamaged && !player2.isKO)
	{
		if (p2Dir < 0)
		{
			player2.isFacingRight = false;
		}
		else if (p2Dir > 0)
		{
			player2.isFacingRight = true;
		}
	}
}

// プレイヤーのアニメーション
void UpdatePlayer(void)
{
	// プレイヤー1
	if (player1.isKO)
	{
		player1.state = KO;
		player1.koTimer++;
		if (player1.koTimer >= 8)
		{
			player1.koTimer = 0;
			if (player1.frame < 4)
			{
				player1.frame++;
			}
		}
	}
	else if (player1.isDamaged)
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
	else if (player1.isAirAttacking)
	{
		if (player1.isNairAttacking)
		{
			player1.state = NAIR;
		}
		else if (player1.isFairAttacking)
		{
			player1.state = FAIR;
		}
		else if (player1.isBairAttacking)
		{
			player1.state = BAIR;
		}
		else if (player1.isUairAttacking)
		{
			player1.state = UAIR;
		}
		else if (player1.isDairAttacking)
		{
			player1.state = DAIR;
		}
		if (player1.isNairAttacking)
		{
			player1.airAttackActive = (player1.frame >= 1 && player1.frame <= 4);
		}
		else if (player1.isUairAttacking)
		{
			player1.airAttackActive = (player1.frame >= 2 && player1.frame <= 5);
		}
		else
		{
			player1.airAttackActive = (player1.frame >= 2 && player1.frame <= 3);
		}
		player1.airAttackTimer++;
		if (player1.isNairAttacking && player1.airAttackActive)
		{
			player1.nairHitTimer++;
		}
		if (player1.airAttackTimer >= 8)
		{
			player1.airAttackTimer = 0;
			int maxFrame = 4;
			if (player1.isNairAttacking)
			{
				maxFrame = 5;
			}
			else if (player1.isFairAttacking)
			{
				maxFrame = 4;
			}
			else if (player1.isBairAttacking)
			{
				maxFrame = 5;
			}
			else if (player1.isUairAttacking)
			{
				maxFrame = 6;
			}
			else if (player1.isDairAttacking)
			{
				maxFrame = 4;
			}
			if (player1.frame < maxFrame)
			{
				player1.frame++;
			}
			else
			{
				player1.isAirAttacking = false;
				player1.isFairAttacking = false;
				player1.isBairAttacking = false;
				player1.isNairAttacking = false;
				player1.isUairAttacking = false;
				player1.isDairAttacking = false;
				player1.airAttackActive = false;
				player1.airHasHit = false;
				player1.frame = 0;
				player1.animCount = 0;
				player1.airAttackTimer = 0;
				player1.nairHitTimer = 0;
			}
		}
	}
	else if (player1.isJumping)
	{
		player1.state = JUMP;
		player1.animCount++;
		if (player1.animCount >= 8)
		{
			player1.animCount = 0;
			if (player1.frame < 5)
			{
				player1.frame++;
			}
		}
	}
	else if(player1.isAttacking)
	{
		if (player1.isFHeavyAttacking)
		{
			player1.state = FHEAVY_ATTACK;
		}
		else if (player1.isUHeavyAttacking)
		{
			player1.state = UHEAVY_ATTACK;
		}
		else if (player1.isDHeavyAttacking)
		{
			player1.state = DHEAVY_ATTACK;
		}
		else
		{
			player1.state = LIGHT_ATTACK;
		}
		player1.animCount++;
		if (player1.animCount >= 8)
		{
			player1.animCount = 0;
			int maxFrame = 4;
			if (player1.isFHeavyAttacking)
			{
				maxFrame = 6;
			}
			else if (player1.isUHeavyAttacking)
			{
				maxFrame = 5;
			}
			else if (player1.isDHeavyAttacking)
			{
				maxFrame = 2;
			}
			if (player1.frame < maxFrame)
			{
				player1.frame++;
			}
		}
	}
	else if (player1.isCrouching)
	{
		player1.state = CROUCH;
		player1.frame = 0;
		player1.animCount = 0;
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
				player1.frame = (player1.frame + 2) % 4;
			}
		}
	}

	// プレイヤー2
	if (player2.isKO)
	{
		player2.state = KO;
		player2.koTimer++;
		if (player2.koTimer >= 8)
		{
			player2.koTimer = 0;
			if (player2.frame < 4)
			{
				player2.frame++;
			}
		}
	}
	else if (player2.isDamaged)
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
	else if (player2.isAirAttacking)
	{
		if (player2.isNairAttacking)
		{
			player2.state = NAIR;
		}
		else if (player2.isFairAttacking)
		{
			player2.state = FAIR;
		}
		else if (player2.isBairAttacking)
		{
			player2.state = BAIR;
		}
		else if (player2.isUairAttacking)
		{
			player2.state = UAIR;
		}
		else if (player2.isDairAttacking)
		{
			player2.state = DAIR;
		}
		if (player2.isNairAttacking)
		{
			player2.airAttackActive = (player2.frame >= 1 && player2.frame <= 4);
		}
		else if (player2.isUairAttacking)
		{
			player2.airAttackActive = (player2.frame >= 2 && player2.frame <= 5);
		}
		else
		{
			player2.airAttackActive = (player2.frame >= 2 && player2.frame <= 3);
		}
		player2.airAttackTimer++;
		if (player2.isNairAttacking && player2.airAttackActive)
		{
			player2.nairHitTimer++;
		}
		if (player2.airAttackTimer >= 8)
		{
			player2.airAttackTimer = 0;
			int maxFrame = 4;
			if (player2.isNairAttacking)
			{
				maxFrame = 5;
			}
			else if (player2.isFairAttacking)
			{
				maxFrame = 4;
			}
			else if (player2.isBairAttacking)
			{
				maxFrame = 5;
			}
			else if (player2.isUairAttacking)
			{
				maxFrame = 6;
			}
			else if (player2.isDairAttacking)
			{
				maxFrame = 4;
			}
			if (player2.frame < maxFrame)
			{
				player2.frame++;
			}
			else
			{
				player2.isAirAttacking = false;
				player2.isFairAttacking = false;
				player2.isBairAttacking = false;
				player2.isNairAttacking = false;
				player2.isUairAttacking = false;
				player2.isDairAttacking = false;
				player2.airAttackActive = false;
				player2.airHasHit = false;
				player2.frame = 0;
				player2.animCount = 0;
				player2.airAttackTimer = 0;
				player2.nairHitTimer = 0;
			}
		}
	}
	else if (player2.isJumping)
	{
		player2.state = JUMP;
		player2.animCount++;
		if (player2.animCount >= 8)
		{
			player2.animCount = 0;
			if (player2.frame < 5)
			{
				player2.frame++;
			}
		}
	}
	else if (player2.isAttacking)
	{
		if (player2.isFHeavyAttacking)
		{
			player2.state = FHEAVY_ATTACK;
		}
		else if (player2.isUHeavyAttacking)
		{
			player2.state = UHEAVY_ATTACK;
		}
		else if (player2.isDHeavyAttacking)
		{
			player2.state = DHEAVY_ATTACK;
		}
		else
		{
			player2.state = LIGHT_ATTACK;
		}
		player2.animCount++;

		if (player2.animCount >= 8)
		{
			player2.animCount = 0;
			int maxFrame = 4;
			if (player2.isFHeavyAttacking)
			{
				maxFrame = 6;
			}
			else if (player2.isUHeavyAttacking)
			{
				maxFrame = 5;
			}
			else if (player2.isDHeavyAttacking)
			{
				maxFrame = 2;
			}
			if (player2.frame < maxFrame)
			{
				player2.frame++;
			}
		}
	}
	else if (player2.isCrouching)
	{
		player2.state = CROUCH;
		player2.frame = 0;
		player2.animCount = 0;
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
				player2.frame = (player2.frame + 2) % 4;
			}
		}
	}
}

// プレイヤーの攻撃
void AttackPlayer(void)
{
	if (winner != 0)
	{
		return;
	}
	static int oldKey1 = 0;
	static int oldKey2 = 0;

	// ゲームパッドの入力取得
	int pad1 = GetJoypadInputState(DX_INPUT_PAD1);
	int pad2 = GetJoypadInputState(DX_INPUT_PAD2);

	// 弱攻撃入力
	int Key1 = CheckHitKey(KEY_INPUT_F) | (pad1 & PAD_INPUT_B);
	int Key2 = CheckHitKey(KEY_INPUT_J) | (pad2 & PAD_INPUT_B);


	// 左右入力
	int p1Left = CheckHitKey(KEY_INPUT_A) | (pad1 & PAD_INPUT_LEFT);
	int p1Right = CheckHitKey(KEY_INPUT_D) | (pad1 & PAD_INPUT_RIGHT);

	int p1Up = CheckHitKey(KEY_INPUT_W) | (pad1 & PAD_INPUT_UP);
	int p1Down = CheckHitKey(KEY_INPUT_S) | (pad1 & PAD_INPUT_DOWN);

	int p2Left = CheckHitKey(KEY_INPUT_LEFT) | (pad2 & PAD_INPUT_LEFT);
	int p2Right = CheckHitKey(KEY_INPUT_RIGHT) | (pad2 & PAD_INPUT_RIGHT);

	int p2Up = CheckHitKey(KEY_INPUT_UP) | (pad2 & PAD_INPUT_UP);
	int p2Down = CheckHitKey(KEY_INPUT_DOWN) | (pad2 & PAD_INPUT_DOWN);


	// プレイヤー1の横強攻撃開始
	if ((p1Left | p1Right) && Key1 && !oldKey1 && !player1.isJumping && !player1.isAttacking && !player1.isDamaged && !player1.isKO)
	{
		player1.isAttacking = true;
		player1.isHeavyAttacking = true;
		player1.isFHeavyAttacking = true;
		player1.isUHeavyAttacking = false;
		player1.isDHeavyAttacking = false;
		player1.attackTimer = 0;
		player1.frame = 0;
		player1.animCount = 0;
		player1.hasHit = false;
	}
	// プレイヤー1の上強攻撃開始
	else if (p1Up && Key1 && !oldKey1 && !player1.isJumping && !player1.isAttacking && !player1.isDamaged && !player1.isKO)
	{
		player1.isAttacking = true;
		player1.isHeavyAttacking = true;
		player1.isFHeavyAttacking = false;
		player1.isUHeavyAttacking = true;
		player1.isDHeavyAttacking = false;
		player1.attackTimer = 0;
		player1.frame = 0;
		player1.animCount = 0;
		player1.hasHit = false;
	}
	// プレイヤー1の下強攻撃開始
	else if (p1Down &&Key1&& !oldKey1 && !player1.isJumping && !player1.isAttacking && !player1.isDamaged && !player1.isKO)
	{
		player1.isAttacking = true;
		player1.isHeavyAttacking = true;
		player1.isFHeavyAttacking = false;
		player1.isUHeavyAttacking = false;
		player1.isDHeavyAttacking = true;
		player1.attackTimer = 0;
		player1.frame = 0;
		player1.animCount = 0;
		player1.hasHit = false;
	}

	// プレイヤー1の空中攻撃
	if (player1.isJumping && !player1.isAirAttacking && !player1.hasAirAttacked && !player1.isKO && !player1.isDamaged)
	{
		if (Key1 && !oldKey1)
		{
			bool upward = p1Up;
			bool downward = p1Down;
			bool forward = (player1.isFacingRight && p1Right) || (!player1.isFacingRight && p1Left);
			bool backward = (player1.isFacingRight && p1Left) || (!player1.isFacingRight && p1Right);

			player1.isAirAttacking = true;
			player1.hasAirAttacked = true;
			player1.airAttackTimer = 0;
			player1.frame = 0;
			player1.animCount = 0;
			player1.airHasHit = false;
			player1.isUairAttacking = !downward && upward && !forward && !backward;
			player1.isDairAttacking = downward && !upward && !forward && !backward;
			player1.isFairAttacking = forward && !backward;
			player1.isBairAttacking = !forward && backward;
			player1.isNairAttacking = (!downward && !upward && !forward && !backward) || (downward && upward && forward && backward) || (forward && backward);
			if (player1.isNairAttacking)
			{
				player1.nairHitTimer = 0;
			}
			if (player1.isNairAttacking) { player1.state = NAIR; }
			else if (player1.isFairAttacking) { player1.state = FAIR; }
			else if (player1.isBairAttacking) { player1.state = BAIR; }
			else if (player1.isUairAttacking) { player1.state = UAIR; }
			else if (player1.isDairAttacking) { player1.state = DAIR; }
		}
	}

	// プレイヤー1の弱攻撃開始
	if (Key1 && !oldKey1 && !player1.isJumping && !p1Left && !p1Right && !p1Up && !p1Down && !player1.isAttacking && !player1.isDamaged && !player1.isKO)
	{
		player1.isAttacking = true;
		player1.isHeavyAttacking = false;
		player1.isFHeavyAttacking = false;
		player1.isUHeavyAttacking = false;
		player1.isDHeavyAttacking = false;
		player1.attackTimer = 0;
		player1.frame = 0;
		player1.animCount = 0;
		player1.hasHit = false;
	}

	// プレイヤー2の横強攻撃開始
	if ((p2Left | p2Right) && Key2 && !oldKey2 && !player2.isJumping && !player2.isAttacking && !player2.isDamaged && !player2.isKO)
	{
		player2.isAttacking = true;
		player2.isHeavyAttacking = true;
		player2.isFHeavyAttacking = true;
		player2.isUHeavyAttacking = false;
		player2.isDHeavyAttacking = false;
		player2.attackTimer = 0;
		player2.frame = 0;
		player2.animCount = 0;
		player2.hasHit = false;
	}
	// プレイヤー2の上強攻撃開始
	else if (p2Up && Key2 && !oldKey2 && !player2.isJumping && !player2.isAttacking && !player2.isDamaged && !player2.isKO)
	{
		player2.isAttacking = true;
		player2.isHeavyAttacking = true;
		player2.isFHeavyAttacking = false;
		player2.isUHeavyAttacking = true;
		player2.isDHeavyAttacking = false;
		player2.attackTimer = 0;
		player2.frame = 0;
		player2.animCount = 0;
		player2.hasHit = false;
	}
	// プレイヤー2の下強攻撃開始
	else if (p2Down && Key2 && !oldKey2 && !player2.isJumping && !player2.isAttacking && !player2.isDamaged && !player2.isKO)
	{
		player2.isAttacking = true;
		player2.isHeavyAttacking = true;
		player2.isFHeavyAttacking = false;
		player2.isUHeavyAttacking = false;
		player2.isDHeavyAttacking = true;
		player2.attackTimer = 0;
		player2.frame = 0;
		player2.animCount = 0;
		player2.hasHit = false;
	}
	// プレイヤー2の空中攻撃
	if (player2.isJumping && !player2.isAirAttacking && !player2.hasAirAttacked && !player2.isKO && !player2.isDamaged)
	{
		if (Key2 && !oldKey2)
		{
			bool upward = p2Up;
			bool downward = p2Down;
			bool forward = (player2.isFacingRight && p2Right) || (!player2.isFacingRight && p2Left);
			bool backward = (player2.isFacingRight && p2Left) || (!player2.isFacingRight && p2Right);

			player2.isAirAttacking = true;
			player2.hasAirAttacked = true;
			player2.airAttackTimer = 0;
			player2.frame = 0;
			player2.animCount = 0;
			player2.airHasHit = false;
			player2.isUairAttacking = !downward && upward && !forward && !backward;
			player2.isDairAttacking = downward && !upward && !forward && !backward;
			player2.isFairAttacking = forward && !backward;
			player2.isBairAttacking = !forward && backward;
			player2.isNairAttacking = (!downward && !upward && !forward && !backward) || (downward && upward && forward && backward)||(forward && backward);
			if (player2.isNairAttacking)
			{
				player2.nairHitTimer = 0;
			}
			if (player2.isNairAttacking) { player2.state = NAIR; }
			else if (player2.isFairAttacking) { player2.state = FAIR; }
			else if (player2.isBairAttacking) { player2.state = BAIR; }
			else if (player2.isUairAttacking) { player2.state = UAIR; }
			else if (player2.isDairAttacking) { player2.state = DAIR; }
		}
	}
	// プレイヤー2の弱攻撃開始
	if (Key2 && !oldKey2 && !player2.isJumping && !p2Left && !p2Right && !p2Up && !p2Down && !player2.isAttacking && !player2.isDamaged && !player2.isKO)
	{
		player2.isAttacking = true;
		player2.isHeavyAttacking = false;
		player2.isFHeavyAttacking = false;
		player2.isUHeavyAttacking = false;
		player2.isDHeavyAttacking = false;
		player2.attackTimer = 0;
		player2.frame = 0;
		player2.animCount = 0;
		player2.hasHit = false;
	}
	oldKey1 = Key1;
	oldKey2 = Key2;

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
			player1.isFHeavyAttacking = false;
			player1.isUHeavyAttacking = false;
			player1.isDHeavyAttacking = false;
			player1.animCount = 0;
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
			player2.isFHeavyAttacking = false;
			player2.isUHeavyAttacking = false;
			player2.isDHeavyAttacking = false;
			player2.animCount = 0;
		}
	}

	// 攻撃判定の有効時間
	player1.attackActive = false;
	if (player1.isAttacking)
	{
		if (player1.isDHeavyAttacking)
		{
			player1.attackActive = player1.frame == 1;
		}
		else if (player1.isUHeavyAttacking)
		{
			player1.attackActive = (player1.frame >= 1 && player1.frame <= 4);
		}
		else if (player1.isFHeavyAttacking)
		{
			player1.attackActive = (player1.frame >= 2 && player1.frame <= 3);
		}
		else
		{
			player1.attackActive = (player1.frame >= 1 && player1.frame <= 2);
		}
	}
	if (player2.isAttacking)
	{
		if (player2.isDHeavyAttacking)
		{
			player2.attackActive = player2.frame == 1;
		}
		else if (player2.isUHeavyAttacking)
		{
			player2.attackActive = (player2.frame >= 1 && player2.frame <= 4);
		}
		else if (player2.isFHeavyAttacking)
		{
			player2.attackActive = (player2.frame >= 2 && player2.frame <= 3);
		}
		else
		{
			player2.attackActive = (player2.frame >= 1 && player2.frame <= 2);
		}
	}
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

// ジャンプ処理
void JumpPlayer(void)
{
	if (winner != 0)
	{
		return;
	}
	// プレイヤー1
	if (!player1.isJumping && !player1.isKO && !player1.isDamaged && !player1.isAttacking)
	{
		if (CheckHitKey(KEY_INPUT_W) | (GetJoypadInputState(DX_INPUT_PAD1) & PAD_INPUT_X))
		{
			player1.isJumping = true;
			player1.vy = -12.0f;
			player1.frame = 0;
			player1.animCount = 0;
			player1.hasAirAttacked = false;
		}
	}

	// プレイヤー2
	if (!player2.isJumping && !player2.isKO && !player2.isDamaged && !player2.isAttacking)
	{
		if (CheckHitKey(KEY_INPUT_UP) | (GetJoypadInputState(DX_INPUT_PAD2) & PAD_INPUT_X))
		{
			player2.isJumping = true;
			player2.vy = -12.0f;
			player2.frame = 0;
			player2.animCount = 0;
			player2.hasAirAttacked = false;
		}
	}
}

// ジャンプ更新
void UpdateJump(void)
{
	const float gravity = 0.3f;
	const float groundY = 520.0f;

	// プレイヤー1
	if (player1.isJumping)
	{
		player1.vy += gravity;
		player1.y += player1.vy;

		if (player1.y >= groundY)
		{
			player1.y = groundY;
			player1.vy = 0.0f;
			player1.isJumping = false;
			player1.isAirAttacking = false;
			player1.isFairAttacking = false;
			player1.isBairAttacking = false;
			player1.isNairAttacking = false;
			player1.isUairAttacking = false;
			player1.isDairAttacking = false;
			player1.airAttackActive = false;
			player1.airHasHit = false;
			player1.nairHitTimer = 0;
			player1.hasAirAttacked = false;
			player1.airAttackTimer = 0;
			player1.frame = 0;
			player1.animCount = 0;
			player1.state = IDLE;
		}
	}

	// プレイヤー2
	if (player2.isJumping)
	{
		player2.vy += gravity;
		player2.y += player2.vy;

		if (player2.y >= groundY)
		{
			player2.y = groundY;
			player2.vy = 0.0f;
			player2.isJumping = false;
			player2.frame = 0;
			player2.isAirAttacking = false;
			player2.isFairAttacking = false;
			player2.isBairAttacking = false;
			player2.isNairAttacking = false;
			player2.isUairAttacking = false;
			player2.isDairAttacking = false;
			player2.airAttackActive = false;
			player2.airHasHit = false;
			player2.nairHitTimer = 0;
			player2.hasAirAttacked = false;
			player2.airAttackTimer = 0;
			player2.frame = 0;
			player2.animCount = 0;
			player2.state = IDLE;
		}
	}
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
			if (player1.isFHeavyAttacking)
			{
				player2.hp -= 12.4;
				player2.knockBack = 12.0f;
				PlaySoundMem(soundHeavyHit, DX_PLAYTYPE_BACK);
			}
			else if (player1.isUHeavyAttacking)
			{
				player2.hp -= 6.6;
				player2.knockBack = 5.0f;
				player2.vy -= 20.0f;
				PlaySoundMem(soundMediumHit, DX_PLAYTYPE_BACK);
			}
			else if (player1.isDHeavyAttacking)
			{
				player2.hp -= 8.4;
				player2.knockBack = 1.0f;
				PlaySoundMem(soundMediumHit, DX_PLAYTYPE_BACK);
			}
			else
			{
				player2.hp -= 9.4;
				player2.knockBack = 1.0f;
				PlaySoundMem(soundMediumHit, DX_PLAYTYPE_BACK);
			}
			player2.knockBackTimer = 10;
			player2.knockBackDir = (player2.x > player1.x) ? 1 : -1;
			player2.isDamaged = true;
			player2.damageTimer = 0;
			player2.frame = 0;
			player2.state = DAMAGE;
			player1.hasHit = true;
		}
	}
	// プレイヤー1の空中攻撃
	if (player1.airAttackActive && !player2.isKO && (player1.isNairAttacking || (!player1.airHasHit && !player2.isDamaged)))
	{
		if (CheckHitBox(player1.attackBox, player2.hurtBox))
		{
			if (player1.isNairAttacking)
			{
				if (player1.nairHitTimer >= 8)
				{
					player2.hp -= 3.3;
					player2.knockBack = 3.0f;
					PlaySoundMem(soundLightHit, DX_PLAYTYPE_BACK);
					player2.knockBackTimer = 10;
					player2.knockBackDir = (player2.x > player1.x) ? 1 : -1;
					player2.isDamaged = true;
					player2.damageTimer = 0;
					player2.frame = 0;
					player2.state = DAMAGE;

					player1.nairHitTimer = 0;
				}
			}
			else if (player1.isFairAttacking)
			{
				player2.hp -= 14.4;
				player2.knockBack = 10.0f;
				PlaySoundMem(soundHeavyHit, DX_PLAYTYPE_BACK);
			}
			else if (player1.isBairAttacking)
			{
				player2.hp -= 12.6;
				player2.knockBack = 20.0f;
				PlaySoundMem(soundHeavyHit, DX_PLAYTYPE_BACK);
			}
			else if (player1.isUairAttacking)
			{
				player2.hp -= 8.4;
				player2.knockBack = 5.0f;
				player2.vy -= 10.0f;
				PlaySoundMem(soundMediumHit, DX_PLAYTYPE_BACK);
			}
			else if (player1.isDairAttacking)
			{
				player2.hp -= 15;
				player2.knockBack = 5.0f;
				player2.vy += 10.0f;
				PlaySoundMem(soundHeavyHit, DX_PLAYTYPE_BACK);
			}

			if(!player1.isNairAttacking)
			{
				player2.knockBackTimer = 10;
				player2.knockBackDir = (player2.x > player1.x) ? 1 : -1;
				player2.isDamaged = true;
				player2.damageTimer = 0;
				player2.frame = 0;
				player2.state = DAMAGE;
				player1.airHasHit = true;
			}
		}
	}
	// プレイヤー2からプレイヤー1への攻撃
	if (player2.attackActive && !player2.hasHit && !player1.isDamaged && !player1.isKO)
	{
		if (CheckHitBox(player2.attackBox, player1.hurtBox))
		{
			if (player2.isFHeavyAttacking)
			{
				player1.hp -= 12.4;
				player1.knockBack = 12.0f;
				PlaySoundMem(soundHeavyHit, DX_PLAYTYPE_BACK);
			}
			else if (player2.isUHeavyAttacking)
			{
				player1.hp -= 6.6;
				player1.knockBack = 5.0f;
				player1.vy -= 20.0f;
				PlaySoundMem(soundMediumHit, DX_PLAYTYPE_BACK);
			}
			else if (player2.isDHeavyAttacking)
			{
				player1.hp -= 8.4;
				player1.knockBack = 1.0f;
				PlaySoundMem(soundMediumHit, DX_PLAYTYPE_BACK);
			}
			else
			{
				player1.hp -= 9.4;
				player1.knockBack = 1.0f;
				PlaySoundMem(soundMediumHit, DX_PLAYTYPE_BACK);
			}
			player1.knockBackTimer = 10;
			player1.knockBackDir = (player1.x > player2.x) ? 1 : -1;
			player1.isDamaged = true;
			player1.damageTimer = 0;
			player1.frame = 0;
			player1.state = DAMAGE;
			player2.hasHit = true;
		}
	}
	// プレイヤー2の空中攻撃
	if (player2.airAttackActive && !player1.isKO && (player2.isNairAttacking || (!player2.airHasHit && !player1.isDamaged)))
	{
		if (CheckHitBox(player2.attackBox, player1.hurtBox))
		{
			if (player2.isNairAttacking)
			{
				if (player2.nairHitTimer >= 8)
				{
					player1.hp -= 3.3;
					player1.knockBack = 3.0f;
					PlaySoundMem(soundLightHit, DX_PLAYTYPE_BACK);
					player1.knockBackTimer = 10;
					player1.knockBackDir = (player1.x > player2.x) ? 1 : -1;
					player1.isDamaged = true;
					player1.damageTimer = 0;
					player1.frame = 0;
					player1.state = DAMAGE;

					player2.nairHitTimer = 0;
				}
			}
			else if (player2.isFairAttacking)
			{
				player1.hp -= 14.4;
				player1.knockBack = 10.0f;
				PlaySoundMem(soundHeavyHit, DX_PLAYTYPE_BACK);
			}
			else if (player2.isBairAttacking)
			{
				player1.hp -= 12.6;
				player1.knockBack = 20.0f;
				PlaySoundMem(soundHeavyHit, DX_PLAYTYPE_BACK);
			}
			else if (player2.isUairAttacking)
			{
				player1.hp -= 8.4;
				player1.knockBack = 5.0f;
				player1.vy -= 10.0f;
				PlaySoundMem(soundMediumHit, DX_PLAYTYPE_BACK);
			}
			else if (player2.isDairAttacking)
			{
				player1.hp -= 15;
				player1.knockBack = 5.0f;
				player1.vy += 10.0f;
				PlaySoundMem(soundHeavyHit, DX_PLAYTYPE_BACK);
			}
			if (!player2.isNairAttacking)
			{
				player1.knockBackTimer = 10;
				player1.knockBackDir = (player1.x > player2.x) ? 1 : -1;
				player1.isDamaged = true;
				player1.damageTimer = 0;
				player1.frame = 0;
				player1.state = DAMAGE;
				player2.airHasHit = true;
			}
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
		PlaySoundMem(soundKO, DX_PLAYTYPE_BACK);
		StopSoundMem(soundBGM);

		player1.isAttacking = false;
		player1.attackActive = false;
		player1.isDamaged = false;
		player1.isMoving = false;
		player1.isCrouching = false;

		player1.knockBack = 0;
		player1.knockBackTimer = 0;

		player1.frame = 0;
		player1.koTimer = 0;
		player1.state = KO;
	}

	// プレイヤー2
	if (player2.hp <= 0 && !player2.isKO)
	{
		player2.hp = 0;
		player2.isKO = true;
		PlaySoundMem(soundKO, DX_PLAYTYPE_BACK);
		StopSoundMem(soundBGM);

		player2.isAttacking = false;
		player2.attackActive = false;
		player2.isDamaged = false;
		player2.isMoving = false;
		player2.isCrouching = false;

		player2.knockBack = 0;
		player2.knockBackTimer = 0;
		player2.frame = 0;
		player2.koTimer = 0;
		player2.state = KO;
	}
	if (player1.isKO)
	{
		winner = 2;
	}
	else if (player2.isKO)
	{
		winner = 1;
	}
}

// 当たり判定の更新
void UpdateHitBox(void)
{
	// プレイヤー1の食らい判定
	player1.hurtBox.left = player1.x - 20;
	player1.hurtBox.right = player1.x + 20;
	if (player1.isCrouching) { player1.hurtBox.top = player1.y - 40; }
	else { player1.hurtBox.top = player1.y - 64; }
	player1.hurtBox.bottom = player1.y;

	// プレイヤー2の食らい判定
	player2.hurtBox.left = player2.x - 20;
	player2.hurtBox.right = player2.x + 20;
	if (player2.isCrouching) { player2.hurtBox.top = player2.y - 40; }
	else { player2.hurtBox.top = player2.y - 64; }
	player2.hurtBox.bottom = player2.y;

	// プレイヤー1の攻撃判定
	if (player1.attackActive)
	{
		float width;
		float height;
		float centerY = player1.y - 20;

		if (player1.isUHeavyAttacking)
		{
			width = 30.0f;
			height = 30.0f;
			float offsetX = 22.0f;
			float offsetY = 25.0f;
			if (!player1.isFacingRight)
			{
				offsetX *= -1;
			}
			if (player1.frame == 1)
			{
				player1.attackBox.left = player1.x + offsetX - width / 2;
				player1.attackBox.right = player1.x + offsetX + width / 2;
				player1.attackBox.top = player1.y - offsetY - height / 2;
				player1.attackBox.bottom = player1.y - offsetY + height / 2;
			}
			else if (player1.frame == 2)
			{
				player1.attackBox.left = player1.x + offsetX - width / 2;
				player1.attackBox.right = player1.x + offsetX + width / 2;
				player1.attackBox.top = player1.y - 30.0f - offsetY - height / 2;
				player1.attackBox.bottom = player1.y - 30.0f - offsetY + height / 2;
			}
			else if (player1.frame == 3)
			{
				player1.attackBox.left = player1.x - offsetX - width / 2;
				player1.attackBox.right = player1.x - offsetX + width / 2;
				player1.attackBox.top = player1.y - 30.0f - offsetY - height / 2;
				player1.attackBox.bottom = player1.y - 30.0f - offsetY + height / 2;
			}
			else if (player1.frame == 4)
			{
				player1.attackBox.left = player1.x - offsetX - width / 2;
				player1.attackBox.right = player1.x - offsetX + width / 2;
				player1.attackBox.top = player1.y - offsetY - height / 2;
				player1.attackBox.bottom = player1.y - offsetY + height / 2;
			}
		}
		else if (player1.isDHeavyAttacking)
		{
			width = 30.0f;
			height = 10.0f;
			float offsetX = 10.0f;
			float offsetY = 5.0f;
			if (!player1.isFacingRight)
			{
				offsetX *= -1;
			}
			player1.attackBox.left = player1.x + offsetX - width / 2;
			player1.attackBox.right = player1.x + offsetX + width / 2;
			player1.attackBox.top = player1.y - offsetY - height / 2;
			player1.attackBox.bottom = player1.y - offsetY + height / 2;
		}
		else if (player1.isFHeavyAttacking)
		{
			width = 30.0f;
			height = 10.0f;
			float offsetX = 20.0f;
			float offsetY = 30.0f;
			if (!player1.isFacingRight)
			{
				offsetX *= -1;
			}
			player1.attackBox.left = player1.x + offsetX - width / 2;
			player1.attackBox.right = player1.x + offsetX + width / 2;
			player1.attackBox.top = player1.y - offsetY - height / 2;
			player1.attackBox.bottom = player1.y - offsetY + height / 2;
		}
		else
		{
			width = 10.0f;
			height = 10.0f;
			float offsetX = 20.0f;
			float offsetY = 40.0f;
			if (!player1.isFacingRight)
			{
				offsetX *= -1;
			}
			player1.attackBox.left = player1.x + offsetX - width / 2;
			player1.attackBox.right = player1.x + offsetX + width / 2;
			player1.attackBox.top = player1.y - offsetY - height / 2;
			player1.attackBox.bottom = player1.y - offsetY + height / 2;
		}
	}
	// プレイヤー1の空中攻撃判定
	if (player1.airAttackActive)
	{
		float width;
		float height;
		float centerY = player1.y - 20;

		if (player1.isNairAttacking)
		{
			width = 40.0f;
			height = 40.0f;
			centerY = player1.y - 32;
			if (player1.isFacingRight)
			{
				player1.attackBox.left = player1.x;
				player1.attackBox.right = player1.x + width;
			}
			else
			{
				player1.attackBox.left = player1.x - width;
				player1.attackBox.right = player1.x;
			}
			player1.attackBox.top = centerY - height / 2;
			player1.attackBox.bottom = centerY + height / 2;
		}
		else if (player1.isUairAttacking)
		{
			width = 30.0f;
			height = 30.0f;
			float offsetX = 22.0f;
			float offsetY = 25.0f;
			if (!player1.isFacingRight)
			{
				offsetX *= -1;
			}
			if (player1.frame == 2)
			{
				player1.attackBox.left = player1.x + offsetX - width / 2;
				player1.attackBox.right = player1.x + offsetX + width / 2;
				player1.attackBox.top = player1.y - offsetY - height / 2;
				player1.attackBox.bottom = player1.y - offsetY + height / 2;
			}
			else if (player1.frame == 3)
			{
				player1.attackBox.left = player1.x + offsetX - width / 2;
				player1.attackBox.right = player1.x + offsetX + width / 2;
				player1.attackBox.top = player1.y - 30.0f - offsetY - height / 2;
				player1.attackBox.bottom = player1.y - 30.0f - offsetY + height / 2;
			}
			else if (player1.frame == 4)
			{
				player1.attackBox.left = player1.x - offsetX - width / 2;
				player1.attackBox.right = player1.x - offsetX + width / 2;
				player1.attackBox.top = player1.y - 30.0f - offsetY - height / 2;
				player1.attackBox.bottom = player1.y - 30.0f - offsetY + height / 2;
			}
			else if (player1.frame == 5)
			{
				player1.attackBox.left = player1.x - offsetX - width / 2;
				player1.attackBox.right = player1.x - offsetX + width / 2;
				player1.attackBox.top = player1.y -  offsetY - height / 2;
				player1.attackBox.bottom = player1.y - offsetY + height / 2;
			}
		}
		else if (player1.isDairAttacking)
		{
			width = 30.0f;
			height = 20.0f;
			float offsetX = 10.0f;
			float offsetY = 10.0f;
			if (!player1.isFacingRight)
			{
				offsetX *= -1;
			}
			if (player1.frame == 2)
			{
				player1.attackBox.left = player1.x + offsetX - width / 2;
				player1.attackBox.right = player1.x + offsetX + width / 2;
				player1.attackBox.top = player1.y - offsetY - height / 2;
				player1.attackBox.bottom = player1.y - offsetY + height / 2;
			}
			else if (player1.frame == 3)
			{
				player1.attackBox.left = player1.x - offsetX - width / 2;
				player1.attackBox.right = player1.x - offsetX + width / 2;
				player1.attackBox.top = player1.y - offsetY - height / 2;
				player1.attackBox.bottom = player1.y - offsetY + height / 2;
			}
		}
		else
		{
			width = 30.0f;
			height = 20.0f;

			bool attackRight = player1.isFacingRight;
			if (player1.isBairAttacking)
			{
				attackRight = !attackRight;
			}
			if (attackRight)
			{
				player1.attackBox.left = player1.x + 10;
				player1.attackBox.right = player1.x + width;
			}
			else
			{
				player1.attackBox.left = player1.x - width;
				player1.attackBox.right = player1.x - 10;
			}
			player1.attackBox.top = centerY - height / 2;
			player1.attackBox.bottom = centerY + height / 2;
		}
	}

	// プレイヤー2の攻撃判定
	if (player2.attackActive)
	{
		float width;
		float height;
		float centerY = player2.y - 20;

		if (player2.isUHeavyAttacking)
		{
			width = 30.0f;
			height = 30.0f;
			float offsetX = 22.0f;
			float offsetY = 25.0f;
			if (!player2.isFacingRight)
			{
				offsetX *= -1;
			}
			if (player2.frame == 1)
			{
				player2.attackBox.left = player2.x + offsetX - width / 2;
				player2.attackBox.right = player2.x + offsetX + width / 2;
				player2.attackBox.top = player2.y - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - offsetY + height / 2;
			}
			else if (player2.frame == 2)
			{
				player2.attackBox.left = player2.x + offsetX - width / 2;
				player2.attackBox.right = player2.x + offsetX + width / 2;
				player2.attackBox.top = player2.y - 30.0f - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - 30.0f - offsetY + height / 2;
			}
			else if (player2.frame == 3)
			{
				player2.attackBox.left = player2.x - offsetX - width / 2;
				player2.attackBox.right = player2.x - offsetX + width / 2;
				player2.attackBox.top = player2.y - 30.0f - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - 30.0f - offsetY + height / 2;
			}
			else if (player2.frame == 4)
			{
				player2.attackBox.left = player2.x - offsetX - width / 2;
				player2.attackBox.right = player2.x - offsetX + width / 2;
				player2.attackBox.top = player2.y - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - offsetY + height / 2;
			}
		}
		else if (player2.isDHeavyAttacking)
		{
			width = 30.0f;
			height = 10.0f;
			float offsetX = 10.0f;
			float offsetY = 5.0f;
			if (!player2.isFacingRight)
			{
				offsetX *= -1;
			}
			player2.attackBox.left = player2.x + offsetX - width / 2;
			player2.attackBox.right = player2.x + offsetX + width / 2;
			player2.attackBox.top = player2.y - offsetY - height / 2;
			player2.attackBox.bottom = player2.y - offsetY + height / 2;
		}
		else if (player2.isFHeavyAttacking)
		{
			width = 30.0f;
			height = 10.0f;
			float offsetX = 20.0f;
			float offsetY = 30.0f;
			if (!player2.isFacingRight)
			{
				offsetX *= -1;
			}
			player2.attackBox.left = player2.x + offsetX - width / 2;
			player2.attackBox.right = player2.x + offsetX + width / 2;
			player2.attackBox.top = player2.y - offsetY - height / 2;
			player2.attackBox.bottom = player2.y - offsetY + height / 2;
		}
		else
		{
			width = 10.0f;
			height = 10.0f;
			float offsetX = 20.0f;
			float offsetY = 40.0f;
			if (!player2.isFacingRight)
			{
				offsetX *= -1;
			}
			player2.attackBox.left = player2.x + offsetX - width / 2;
			player2.attackBox.right = player2.x + offsetX + width / 2;
			player2.attackBox.top = player2.y - offsetY - height / 2;
			player2.attackBox.bottom = player2.y - offsetY + height / 2;
		}
	}
	// プレイヤー2の空中攻撃判定
	if (player2.airAttackActive)
	{
		float width;
		float height;
		float centerY = player2.y - 20;

		if (player2.isNairAttacking)
		{
			width = 40.0f;
			height = 40.0f;
			centerY = player2.y - 32;
			if (player2.isFacingRight)
			{
				player2.attackBox.left = player2.x;
				player2.attackBox.right = player2.x + width;
			}
			else
			{
				player2.attackBox.left = player2.x - width;
				player2.attackBox.right = player2.x;
			}
			player2.attackBox.top = centerY - height / 2;
			player2.attackBox.bottom = centerY + height / 2;
		}
		else if (player2.isUairAttacking)
		{
			width = 30.0f;
			height = 30.0f;
			float offsetX = 22.0f;
			float offsetY = 25.0f;
			if (!player2.isFacingRight)
			{
				offsetX *= -1;
			}
			if (player2.frame == 2)
			{
				player2.attackBox.left = player2.x + offsetX - width / 2;
				player2.attackBox.right = player2.x + offsetX + width / 2;
				player2.attackBox.top = player2.y - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - offsetY + height / 2;
			}
			else if (player2.frame == 3)
			{
				player2.attackBox.left = player2.x + offsetX - width / 2;
				player2.attackBox.right = player2.x + offsetX + width / 2;
				player2.attackBox.top = player2.y - 30.0f - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - 30.0f - offsetY + height / 2;
			}
			else if (player2.frame == 4)
			{
				player2.attackBox.left = player2.x - offsetX - width / 2;
				player2.attackBox.right = player2.x - offsetX + width / 2;
				player2.attackBox.top = player2.y - 30.0f - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - 30.0f - offsetY + height / 2;
			}
			else if (player2.frame == 5)
			{
				player2.attackBox.left = player2.x - offsetX - width / 2;
				player2.attackBox.right = player2.x - offsetX + width / 2;
				player2.attackBox.top = player2.y - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - offsetY + height / 2;
			}
		}
		else if (player2.isDairAttacking)
		{
			width = 30.0f;
			height = 20.0f;
			float offsetX = 10.0f;
			float offsetY = 10.0f;
			if (!player2.isFacingRight)
			{
				offsetX *= -1;
			}
			if (player2.frame == 2)
			{
				player2.attackBox.left = player2.x + offsetX - width / 2;
				player2.attackBox.right = player2.x + offsetX + width / 2;
				player2.attackBox.top = player2.y - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - offsetY + height / 2;
			}
			else if (player2.frame == 3)
			{
				player2.attackBox.left = player2.x - offsetX - width / 2;
				player2.attackBox.right = player2.x - offsetX + width / 2;
				player2.attackBox.top = player2.y - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - offsetY + height / 2;
			}
		}
		else
		{
			width = 30.0f;
			height = 20.0f;


			bool attackRight = player2.isFacingRight;
			if (player2.isBairAttacking)
			{
				attackRight = !attackRight;
			}
			if (attackRight)
			{
				player2.attackBox.left = player2.x + 10;
				player2.attackBox.right = player2.x + width;
			}
			else
			{
				player2.attackBox.left = player2.x - width;
				player2.attackBox.right = player2.x - 10;
			}
			player2.attackBox.top = centerY - height / 2;
			player2.attackBox.bottom = centerY + height / 2;
		}
	}
}

// 当たり判定の描画
void DrawHitBox(void)
{
	// プレイヤー1の食らい判定
	DrawBox((int)player1.hurtBox.left, (int)player1.hurtBox.top, (int)player1.hurtBox.right, (int)player1.hurtBox.bottom, GetColor(0, 128, 255), FALSE);
	// プレイヤー2の食らい判定
	DrawBox((int)player2.hurtBox.left, (int)player2.hurtBox.top, (int)player2.hurtBox.right, (int)player2.hurtBox.bottom, GetColor(255, 0, 0), FALSE);
	if (player1.attackActive || player1.airAttackActive)
	{
		// プレイヤー1の攻撃判定
		DrawBox((int)player1.attackBox.left, (int)player1.attackBox.top, (int)player1.attackBox.right, (int)player1.attackBox.bottom, GetColor(128, 255, 128), FALSE);
	}
	if (player2.attackActive || player2.airAttackActive)
	{
		// プレイヤー2の攻撃判定
		DrawBox((int)player2.attackBox.left, (int)player2.attackBox.top, (int)player2.attackBox.right, (int)player2.attackBox.bottom, GetColor(128, 255, 128), FALSE);
	}
}

// プレイヤーの描画
void DrawPlayer(void)
{
	int graph1 = imgIdle1;
	int graph2 = imgIdle2;

	if (player1.state == KO) { graph1 = imgKO1; }
	else if (player1.state == WALK) { graph1 = imgWalk1; }
	else if (player1.state == CROUCH) { graph1 = imgCrouch1; }
	else if (player1.state == FAIR) { graph1 = imgFair1; }
	else if (player1.state == BAIR) { graph1 = imgBair1; }
	else if (player1.state == NAIR) { graph1 = imgNair1; }
	else if (player1.state == UAIR) { graph1 = imgUair1; }
	else if (player1.state == DAIR) { graph1 = imgDair1; }
	else if (player1.state == JUMP) { graph1 = imgJump1; }
	else if (player1.state == LIGHT_ATTACK) { graph1 = imgLightAttack1; }
	else if (player1.state == FHEAVY_ATTACK) { graph1 = imgFHeavyAttack1; }
	else if (player1.state == UHEAVY_ATTACK) { graph1 = imgUHeavyAttack1; }
	else if (player1.state == DHEAVY_ATTACK) { graph1 = imgDHeavyAttack1; }
	else if (player1.state == DAMAGE) { graph1 = imgDamage1; }

	if (player2.state == KO) { graph2 = imgKO2; }
	else if (player2.state == WALK) { graph2 = imgWalk2; }
	else if (player2.state == CROUCH) { graph2 = imgCrouch2; }
	else if (player2.state == FAIR) { graph2 = imgFair2; }
	else if (player2.state == BAIR) { graph2 = imgBair2; }
	else if (player2.state == NAIR) { graph2 = imgNair2; }
	else if (player2.state == UAIR) { graph2 = imgUair2; }
	else if (player2.state == DAIR) { graph2 = imgDair2; }
	else if (player2.state == JUMP) { graph2 = imgJump2; }
	else if (player2.state == LIGHT_ATTACK) { graph2 = imgLightAttack2; }
	else if (player2.state == FHEAVY_ATTACK) { graph2 = imgFHeavyAttack2; }
	else if (player2.state == UHEAVY_ATTACK) { graph2 = imgUHeavyAttack2; }
	else if (player2.state == DHEAVY_ATTACK) { graph2 = imgDHeavyAttack2; }
	else if (player2.state == DAMAGE) { graph2 = imgDamage2; }

	// プレイヤー1の描画
	int frame1 = (player1.state == CROUCH) ? 0 : player1.frame;
	DrawRectGraph((int)player1.x - 32, (int)player1.y - 64, frame1 * 64, 0, 64, 64, graph1, TRUE, !player1.isFacingRight);

	// プレイヤー2の描画
	int frame2 = (player2.state == CROUCH) ? 0 : player2.frame;
	DrawRectGraph((int)player2.x - 32, (int)player2.y - 64, frame2 * 64, 0, 64, 64, graph2, TRUE, !player2.isFacingRight);
}

// HPの描画
void DrawPlayerHP(void)
{
	// プレイヤー1
	DrawFormatString(50, 30, GetColor(255, 255, 255), "P1 HP:%.1f", player1.hp);
	DrawBox(50, 55, 250, 75, GetColor(80, 80, 80), TRUE);
	DrawBox(50, 55, 50 + static_cast<int>(200 * player1.hp / 100.0f), 75, GetColor(0, 200, 255), TRUE);

	// プレイヤー2
	DrawFormatString(710, 30, GetColor(255, 255, 255), "P2 HP:%.1f", player2.hp);
	DrawBox(710, 55, 910, 75, GetColor(80, 80, 80), TRUE);
	DrawBox(710, 55, 710 + static_cast<int>(200 * player2.hp / 100.0f), 75, GetColor(255, 80, 80), TRUE);
}

// 勝利メッセージの描画
void DrawWinner(void)
{
	if (winner != 0) {
		DrawFormatStringToHandle(330, 280, GetColor(255, 255, 0), fontWinner,"Player %d WIN!",winner);
	}
}