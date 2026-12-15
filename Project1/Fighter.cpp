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
int soundSwings;
int soundKO;
int soundBGM;

bool startedAttack;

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
	soundSwings = LoadSoundMem("新しいフォルダー/AS_10635_フォンッ！（空振り音）.mp3");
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
	DeleteSoundMem(soundSwings);
	DeleteSoundMem(soundKO);
	DeleteSoundMem(soundBGM);
}

// 1人分のプレイヤー初期化
void InitSinglePlayer(Player& player, float x)
{
	player.x = x;
	player.y = 520;
	player.vx = 5;
	player.vy = 0.0f;
	player.hp = 100;
	player.frame = 0;
	player.animCount = 0;
	player.isMoving = false;
	player.isFacingRight = true;
	player.state = IDLE;

	player.isAttacking = false;
	player.isHeavyAttacking = false;
	player.isFHeavyAttacking = false;
	player.isUHeavyAttacking = false;
	player.isDHeavyAttacking = false;
	player.isCrouching = false;

	player.attackTimer = 0;
	player.attackActive = false;
	player.airAttackActive = false;
	player.hasHit = false;
	player.airHasHit = false;
	player.swing = false;
	player.hasAirAttacked = false;

	player.isDamaged = false;
	player.isJumping = false;
	player.isAirAttacking = false;
	player.isFairAttacking = false;
	player.isBairAttacking = false;
	player.isNairAttacking = false;
	player.isUairAttacking = false;
	player.isDairAttacking = false;

	player.airAttackTimer = 0;
	player.damageTimer = 0;
	player.knockBack = 0;
	player.knockBackTimer = 0;
	player.nairHitTimer = 0;
	player.koTimer = 0;
	player.isKO = false;
}

// プレイヤーの初期化
void InitPlayer(void)
{
	InitSinglePlayer(player1,300);
	InitSinglePlayer(player2,660);

	ChangeVolumeSoundMem(128,soundBGM);
	PlaySoundMem(soundBGM, DX_PLAYTYPE_LOOP);
}

// 1人分の移動処理
void MoveSinglePlayer(Player& player, int leftKey, int rightKey, int crouchKey, int padN)
{
	int dir = 0;

	// キーボード入力
	if (CheckHitKey(leftKey)) { dir = -1; }
	if (CheckHitKey(rightKey)) { dir = 1; }

	// ゲームパッド入力
	int pad = GetJoypadInputState(padN);

	// しゃがみ入力
	int crouch = CheckHitKey(crouchKey) | (pad & PAD_INPUT_DOWN);

	if (pad & PAD_INPUT_LEFT) { dir = -1; }
	if (pad & PAD_INPUT_RIGHT) { dir = 1; }

	// プレイヤー1の移動
	if (!player.isAttacking && !player.isDamaged && !player.isKO && !player.isCrouching)
	{
		player.x += dir * player.vx;
	}

	// 画面外に出ないようにする
	if (player.x < 32) { player.x = 32; }
	if (player.x > 928) { player.x = 928; }

	// 移動状態の更新
	player.isMoving = (dir != 0 && !player.isAttacking && !player.isDamaged && !player.isKO && !player.isCrouching);

	// しゃがみ状態の更新
	player.isCrouching = crouch && !player.isAttacking && !player.isJumping && !player.isDamaged && !player.isKO;

	// 向きの更新
	if (!player.isJumping && !player.isAttacking && !player.isDamaged && !player.isKO)
	{
		if (dir < 0)
		{
			player.isFacingRight = false;
		}
		else if (dir > 0)
		{
			player.isFacingRight = true;
		}
	}
}
// 移動処理
void MovePlayer(void)
{
	// 試合終了は操作できない
	if (winner != 0)
	{
		player1.isMoving = false;
		player2.isMoving = false;
		return;
	}

	MoveSinglePlayer(player1, KEY_INPUT_A, KEY_INPUT_D, KEY_INPUT_S, DX_INPUT_PAD1);
	MoveSinglePlayer(player2, KEY_INPUT_LEFT, KEY_INPUT_RIGHT, KEY_INPUT_DOWN, DX_INPUT_PAD2);
}

// 1人分のプレイヤー更新
void UpdateSinglePlayer(Player& player)
{
	if (player.isKO)
	{
		player.state = KO;
		player.koTimer++;
		if (player.koTimer >= 8)
		{
			player.koTimer = 0;
			if (player.frame < 4)
			{
				player.frame++;
			}
		}
	}
	else if (player.isDamaged)
	{
		player.state = DAMAGE;
		player.damageTimer++;
		if (player.damageTimer >= 5 * 8)
		{
			player.isDamaged = false;
			player.damageTimer = 0;
			player.frame = 0;
		}
		else
		{
			player.frame = player.damageTimer / 8;
		}
	}
	else if (player.isAirAttacking)
	{
		if (player.isNairAttacking)
		{
			player.state = NAIR;
		}
		else if (player.isFairAttacking)
		{
			player.state = FAIR;
		}
		else if (player.isBairAttacking)
		{
			player.state = BAIR;
		}
		else if (player.isUairAttacking)
		{
			player.state = UAIR;
		}
		else if (player.isDairAttacking)
		{
			player.state = DAIR;
		}
		if (player.isNairAttacking)
		{
			player.airAttackActive = (player.frame >= 1 && player.frame <= 4);
		}
		else if (player.isUairAttacking)
		{
			player.airAttackActive = (player.frame >= 2 && player.frame <= 5);
		}
		else
		{
			player.airAttackActive = (player.frame >= 2 && player.frame <= 3);
		}
		player.airAttackTimer++;
		if (player.isNairAttacking && player.airAttackActive)
		{
			player.nairHitTimer++;
		}
		if (player.airAttackTimer >= 8)
		{
			player.airAttackTimer = 0;
			int maxFrame = 4;
			if (player.isNairAttacking)
			{
				maxFrame = 5;
			}
			else if (player.isFairAttacking)
			{
				maxFrame = 4;
			}
			else if (player.isBairAttacking)
			{
				maxFrame = 5;
			}
			else if (player.isUairAttacking)
			{
				maxFrame = 6;
			}
			else if (player.isDairAttacking)
			{
				maxFrame = 4;
			}
			if (player.frame < maxFrame)
			{
				player.frame++;
			}
			else
			{
				player.isAirAttacking = false;
				player.isFairAttacking = false;
				player.isBairAttacking = false;
				player.isNairAttacking = false;
				player.isUairAttacking = false;
				player.isDairAttacking = false;
				player.airAttackActive = false;
				player.airHasHit = false;
				player.frame = 0;
				player.animCount = 0;
				player.airAttackTimer = 0;
				player.nairHitTimer = 0;
			}
		}
	}
	else if (player.isJumping)
	{
		player.state = JUMP;
		player.animCount++;
		if (player.animCount >= 8)
		{
			player.animCount = 0;
			if (player.frame < 5)
			{
				player.frame++;
			}
		}
	}
	else if (player.isAttacking)
	{
		if (player.isFHeavyAttacking)
		{
			player.state = FHEAVY_ATTACK;
		}
		else if (player.isUHeavyAttacking)
		{
			player.state = UHEAVY_ATTACK;
		}
		else if (player.isDHeavyAttacking)
		{
			player.state = DHEAVY_ATTACK;
		}
		else
		{
			player.state = LIGHT_ATTACK;
		}
		player.animCount++;
		if (player.animCount >= 8)
		{
			player.animCount = 0;
			int maxFrame = 4;
			if (player.isFHeavyAttacking)
			{
				maxFrame = 6;
			}
			else if (player.isUHeavyAttacking)
			{
				maxFrame = 5;
			}
			else if (player.isDHeavyAttacking)
			{
				maxFrame = 2;
			}
			if (player.frame < maxFrame)
			{
				player.frame++;
			}
		}
	}
	else if (player.isCrouching)
	{
		player.state = CROUCH;
		player.frame = 0;
		player.animCount = 0;
	}
	else
	{
		if (!player.isAttacking)
		{
			if (player.isMoving)
			{
				player.state = WALK;
			}
			else
			{
				player.state = IDLE;
			}

			player.animCount++;

			if (player.animCount >= 8)
			{
				player.animCount = 0;
				player.frame = (player.frame + 2) % 4;
			}
		}
	}
}

// プレイヤーの更新
void UpdatePlayer(void)
{
	UpdateSinglePlayer(player1);
	UpdateSinglePlayer(player2);
}

// 地上攻撃の開始
void StartGroundAttack(Player& player, int key, int oldKey, int leftKey, int rightKey, int upKey, int downKey)
{
	// 横強攻撃
	if ((leftKey | rightKey) && key && !oldKey && !player.isJumping && !player.isAttacking && !player.isDamaged && !player.isKO)
	{
		player.isAttacking = true;
		startedAttack = true;
		player.isHeavyAttacking = true;
		player.isFHeavyAttacking = true;
		player.isUHeavyAttacking = false;
		player.isDHeavyAttacking = false;
	}
	else if (upKey && key && !oldKey && !player.isJumping && !player.isAttacking && !player.isDamaged && !player.isKO)
	{
		player.isAttacking = true;
		startedAttack = true;
		player.isHeavyAttacking = true;
		player.isFHeavyAttacking = false;
		player.isUHeavyAttacking = true;
		player.isDHeavyAttacking = false;
	}
	else if (downKey && key && !oldKey && !player.isJumping && !player.isAttacking && !player.isDamaged && !player.isKO)
	{
		player.isAttacking = true;
		startedAttack = true;
		player.isHeavyAttacking = true;
		player.isFHeavyAttacking = false;
		player.isUHeavyAttacking = false;
		player.isDHeavyAttacking = true;
	}
	if (key && !oldKey && !player.isJumping && !leftKey && !rightKey && !upKey && !downKey && !player.isAttacking && !player.isDamaged && !player.isKO)
	{
		player.isAttacking = true;
		startedAttack = true;
		player.isHeavyAttacking = false;
		player.isFHeavyAttacking = false;
		player.isUHeavyAttacking = false;
		player.isDHeavyAttacking = false;
	}

	if (startedAttack)
	{
		player.attackTimer = 0;
		player.frame = 0;
		player.animCount = 0;
		player.hasHit = false;
		player.swing = false;
	}
}
// 空中攻撃の開始
void StartAirAttack(Player& player, int key, int oldKey, int leftKey, int rightKey, int upKey, int downKey)
{
	// 空中攻撃できる状態か確認
	if (!player.isJumping || player.isAirAttacking || player.hasAirAttacked || player.isKO || player.isDamaged)
	{
		return;
	}
	bool upward = upKey;
	bool downward = downKey;

	bool forward = (player.isFacingRight && rightKey) || (!player.isFacingRight && leftKey);
	bool backward = (player.isFacingRight && leftKey) || (!player.isFacingRight && rightKey);

	player.isAirAttacking = true;
	player.hasAirAttacked = true;
	player.airAttackTimer = 0;
	player.frame = 0;
	player.animCount = 0;
	player.airHasHit = false;
	player.swing = false;
	player.isUairAttacking = !downward && upward && !forward && !backward;
	player.isDairAttacking = downward && !upward && !forward && !backward;
	player.isFairAttacking = forward && !backward;
	player.isBairAttacking = !forward && backward;
	player.isNairAttacking = (!downward && !upward && !forward && !backward) || (downward && upward && forward && backward) || (forward && backward);

	// 空中N攻撃の初期化
	if (player.isNairAttacking)
	{
		player.nairHitTimer = 0;
	}

	// アニメーション状態を設定
	if (player.isNairAttacking) { player.state = NAIR; }
	else if (player.isFairAttacking) { player.state = FAIR; }
	else if (player.isBairAttacking) { player.state = BAIR; }
	else if (player.isUairAttacking) { player.state = UAIR; }
	else if (player.isDairAttacking) { player.state = DAIR; }
}


// 攻撃処理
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


	StartGroundAttack(player1, Key1, oldKey1, p1Left, p1Right, p1Up, p1Down);
	StartGroundAttack(player2, Key2, oldKey2, p2Left, p2Right, p2Up, p2Down);

	StartAirAttack(player1, Key1, oldKey1, p1Left, p1Right, p1Up, p1Down);
	StartAirAttack(player2, Key2, oldKey2, p2Left, p2Right, p2Up, p2Down);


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
// 1人分のノックバック更新
void UpdateSingleKnockBack(Player& player)
{
	if (player.knockBackTimer > 0)
	{
		player.x += player.knockBack * player.knockBackDir;
		player.knockBack *= 0.75f;
		player.knockBackTimer--;
	}

	// 画面外に出ないようにする
	if (player.x < 32) { player.x = 32; }
	if (player.x > 928) { player.x = 928; }
}
// ノックバックの更新
void UpdateKnockBack(void)
{
	UpdateSingleKnockBack(player1);
	UpdateSingleKnockBack(player2);
}

// ジャンプ処理
void JumpSinglePlayer(Player& player, int jumpKey, int pad)
{
	if (!player.isJumping && !player.isKO && !player.isDamaged && !player.isAttacking)
	{
		if (CheckHitKey(jumpKey) | (GetJoypadInputState(pad) & PAD_INPUT_X))
		{
			player.isJumping = true;
			player.vy = -12.0f;
			player.frame = 0;
			player.animCount = 0;
			player.hasAirAttacked = false;
		}
	}
}
// ジャンプ処理
void JumpPlayer(void)
{
	if (winner != 0)
	{
		return;
	}
	JumpSinglePlayer(player1, KEY_INPUT_W, DX_INPUT_PAD1);
	JumpSinglePlayer(player2, KEY_INPUT_UP, DX_INPUT_PAD2);
}

// ジャンプ更新
void UpdateSingleJump(Player& player)
{
	const float gravity = 0.3f;
	const float groundY = 520.0f;

	if (player.isJumping)
	{
		player.vy += gravity;
		player.y += player.vy;

		if (player.y >= groundY)
		{
			player.y = groundY;
			player.vy = 0.0f;
			player.isJumping = false;
			player.isAirAttacking = false;
			player.isFairAttacking = false;
			player.isBairAttacking = false;
			player.isNairAttacking = false;
			player.isUairAttacking = false;
			player.isDairAttacking = false;
			player.airAttackActive = false;
			player.airHasHit = false;
			player.nairHitTimer = 0;
			player.hasAirAttacked = false;
			player.airAttackTimer = 0;
			player.frame = 0;
			player.animCount = 0;
			player.state = IDLE;
		}
	}
}
// ジャンプ更新
void UpdateJump(void)
{
	UpdateSingleJump(player1);
	UpdateSingleJump(player2);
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

//	1人分の当たり判定の衝突確認
void CheckSinglePlayerAttack(Player& player,Player& player2)
{
	if (player.attackActive && !player.hasHit && !player2.isDamaged && !player2.isKO)
	{
		if (CheckHitBox(player.attackBox, player2.hurtBox))
		{
			if (player.isFHeavyAttacking)
			{
				player2.hp -= 12.4;
				player2.knockBack = 12.0f;
				PlaySoundMem(soundHeavyHit, DX_PLAYTYPE_BACK);
			}
			else if (player.isUHeavyAttacking)
			{
				player2.hp -= 6.6;
				player2.knockBack = 5.0f;
				player2.vy -= 20.0f;
				PlaySoundMem(soundMediumHit, DX_PLAYTYPE_BACK);
			}
			else if (player.isDHeavyAttacking)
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
			player2.knockBackDir = (player2.x > player.x) ? 1 : -1;
			player2.isDamaged = true;
			player2.damageTimer = 0;
			player2.frame = 0;
			player2.state = DAMAGE;
			player.hasHit = true;
		}
	}
	// プレイヤー1の空中攻撃
	if (player.airAttackActive && !player2.isKO && (player.isNairAttacking || (!player.airHasHit && !player2.isDamaged)))
	{
		if (CheckHitBox(player.attackBox, player2.hurtBox))
		{
			if (player.isNairAttacking)
			{
				if (player.nairHitTimer >= 8)
				{
					player2.hp -= 3.3;
					player2.knockBack = 3.0f;
					PlaySoundMem(soundLightHit, DX_PLAYTYPE_BACK);
					player2.knockBackTimer = 10;
					player2.knockBackDir = (player2.x > player.x) ? 1 : -1;
					player2.isDamaged = true;
					player2.damageTimer = 0;
					player2.frame = 0;
					player2.state = DAMAGE;

					player.nairHitTimer = 0;
					player.airHasHit = true;
				}
			}
			else if (player.isFairAttacking)
			{
				player2.hp -= 14.4;
				player2.knockBack = 10.0f;
				PlaySoundMem(soundHeavyHit, DX_PLAYTYPE_BACK);
			}
			else if (player.isBairAttacking)
			{
				player2.hp -= 12.6;
				player2.knockBack = 20.0f;
				PlaySoundMem(soundHeavyHit, DX_PLAYTYPE_BACK);
			}
			else if (player.isUairAttacking)
			{
				player2.hp -= 8.4;
				player2.knockBack = 5.0f;
				player2.vy -= 10.0f;
				PlaySoundMem(soundMediumHit, DX_PLAYTYPE_BACK);
			}
			else if (player.isDairAttacking)
			{
				player2.hp -= 15;
				player2.knockBack = 5.0f;
				player2.vy += 10.0f;
				PlaySoundMem(soundHeavyHit, DX_PLAYTYPE_BACK);
			}

			if (!player.isNairAttacking)
			{
				player2.knockBackTimer = 10;
				player2.knockBackDir = (player2.x > player.x) ? 1 : -1;
				player2.isDamaged = true;
				player2.damageTimer = 0;
				player2.frame = 0;
				player2.state = DAMAGE;
				player.airHasHit = true;
			}
		}
	}
	if (player.attackActive && !player.hasHit && !player.swing)
	{
		PlaySoundMem(soundSwings, DX_PLAYTYPE_BACK);
		player.swing = true;
	}
	if (player.airAttackActive)
	{
		if (player.isNairAttacking)
		{
			if (player.nairHitTimer >= 8)
			{
				if (!CheckHitBox(player.attackBox, player2.hurtBox))
				{
					PlaySoundMem(soundSwings, DX_PLAYTYPE_BACK);
				}

				player.nairHitTimer = 0;
			}
		}
		else if (!player.airHasHit && !player.swing)
		{
			PlaySoundMem(soundSwings, DX_PLAYTYPE_BACK);
			player.swing = true;
		}
	}
}
// 当たり判定の衝突確認
void CheckPlayerAttack(void)
{
	CheckSinglePlayerAttack(player1, player2);
	CheckSinglePlayerAttack(player2, player1);
}

// 1人分のKO判定
void CheckSinglePlayerKO(Player& player)
{
	if (player.hp <= 0 && !player.isKO)
	{
		player.hp = 0;
		player.isKO = true;
		PlaySoundMem(soundKO, DX_PLAYTYPE_BACK);
		StopSoundMem(soundBGM);

		player.isAttacking = false;
		player.attackActive = false;
		player.isDamaged = false;
		player.isMoving = false;
		player.isCrouching = false;

		player.knockBack = 0;
		player.knockBackTimer = 0;

		player.frame = 0;
		player.koTimer = 0;
		player.state = KO;
	}
}

// KO判定
void CheckPlayerKO(void)
{
	CheckSinglePlayerKO(player1);
	CheckSinglePlayerKO(player2);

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
		DrawFormatStringToHandle(330, 280, GetColor(255, 255, 0), fontWinner,"player%d WIN!",winner);
	}
}