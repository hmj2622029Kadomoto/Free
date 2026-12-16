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
int soundJump;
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
	soundSwings = LoadSoundMem("新しいフォルダー/AS_10635_フォンッ！（空振り音）.mp3");
	soundJump = LoadSoundMem("新しいフォルダー/AS_807568_ザザッ（砂地で着地やジャンプ音に）.mp3");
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
	DeleteSoundMem(soundJump);
	DeleteSoundMem(soundKO);
	DeleteSoundMem(soundBGM);
}

// 1人分のプレイヤー初期化
void InitSinglePlayer(Player& player, float x)
{
	player.x = x;
	player.y = 520;
	player.position.Set(x, 520);
	player.vx = 5;
	player.vy = 0.0f;
	player.velocity.Set(5, 0.0f);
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
	player.knockBackDir = 0;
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
		player.position.X(player.position.X() + dir * player.velocity.X());
	}

	// 画面外に出ないようにする
	if (player.x < 32) { player.x = 32; }
	if (player.position.X()< 32) { player.position.X(32); }
	if (player.x > 928) { player.x = 928; }
	if (player.position.X()> 928) { player.position.X(928); }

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
	bool startedAttack = false;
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
	if (!key || oldKey || !player.isJumping || player.isAirAttacking || player.hasAirAttacked || player.isKO || player.isDamaged)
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

// 1人分の地上攻撃時間の更新
void UpdateSingleGroundAttack(Player& player)
{
	if(player.isAttacking)
	player.attackTimer++;

	int attackLength = player.isHeavyAttacking ? 7 * 8 : 5 * 8;
	if (player.attackTimer >= attackLength)
	{
		player.isAttacking = false;
		player.attackTimer = 0;
		player.frame = 0;

		player.hasHit = false;
		player.attackActive = false;
		player.isHeavyAttacking = false;
		player.isFHeavyAttacking = false;
		player.isUHeavyAttacking = false;
		player.isDHeavyAttacking = false;
		player.animCount = 0;
	}
}

// 1人分の攻撃判定の有効時間の更新
void UpdateSingleAttackActive(Player& player)
{
	player.attackActive = false;
	if (player.isAttacking)
	{
		if (player.isDHeavyAttacking)
		{
			player.attackActive = player.frame == 1;
		}
		else if (player.isUHeavyAttacking)
		{
			player.attackActive = (player.frame >= 1 && player.frame <= 4);
		}
		else if (player.isFHeavyAttacking)
		{
			player.attackActive = (player.frame >= 2 && player.frame <= 3);
		}
		else
		{
			player.attackActive = (player.frame >= 1 && player.frame <= 2);
		}
	}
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

	UpdateSingleGroundAttack(player1);
	UpdateSingleGroundAttack(player2);

	UpdateSingleAttackActive(player1);
	UpdateSingleAttackActive(player2);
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
	if (player.position.X() < 32) { player.position.X(32); }
	if (player.x > 928) { player.x = 928; }
	if (player.position.X() > 928) { player.position.X(928); }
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
			player.velocity.Y(-12.0f);
			PlaySoundMem(soundJump, DX_PLAYTYPE_BACK);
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
		player.position.Y(player.velocity.Y() + gravity);
		player.y += player.vy;
		player.position.Y(player.position.Y() + player.velocity.Y());

		if (player.y >= groundY)
		if (player.position.Y() >= groundY)
		{
			player.y = groundY;
			player.position.Y(groundY);
			player.vy = 0.0f;
			player.velocity.Y(0.0f);
			PlaySoundMem(soundJump, DX_PLAYTYPE_BACK);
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
void CheckSinglePlayerAttack(Player& player,Player& enemy)
{
	if (player.attackActive && !player.hasHit && !enemy.isDamaged && !enemy.isKO)
	{
		if (CheckHitBox(player.attackBox, enemy.hurtBox))
		{
			if (player.isFHeavyAttacking)
			{
				enemy.hp -= 12.4;
				enemy.knockBack = 12.0f;
				PlaySoundMem(soundHeavyHit, DX_PLAYTYPE_BACK);
			}
			else if (player.isUHeavyAttacking)
			{
				enemy.hp -= 6.6;
				enemy.knockBack = 5.0f;
				enemy.isJumping = true;
				enemy.vy -= 10.0f;
				player.position.Y(player.velocity.Y() - 10.0f);
				PlaySoundMem(soundMediumHit, DX_PLAYTYPE_BACK);
			}
			else if (player.isDHeavyAttacking)
			{
				enemy.hp -= 8.4;
				enemy.knockBack = 1.0f;
				PlaySoundMem(soundMediumHit, DX_PLAYTYPE_BACK);
			}
			else
			{
				enemy.hp -= 9.4;
				enemy.knockBack = 1.0f;
				PlaySoundMem(soundMediumHit, DX_PLAYTYPE_BACK);
			}
			enemy.knockBackTimer = 10;
			enemy.knockBackDir = (enemy.x > player.x) ? 1 : -1;
			enemy.knockBackDir = (enemy.position.X() > player.position.X()) ? 1 : -1;
			enemy.isDamaged = true;
			enemy.damageTimer = 0;
			enemy.frame = 0;
			enemy.state = DAMAGE;
			player.hasHit = true;
		}
	}
	// プレイヤー1の空中攻撃
	if (player.airAttackActive && !enemy.isKO && (player.isNairAttacking || (!player.airHasHit && !enemy.isDamaged)))
	{
		if (CheckHitBox(player.attackBox, enemy.hurtBox))
		{
			if (player.isNairAttacking)
			{
				if (player.nairHitTimer >= 8)
				{
					enemy.hp -= 3.3;
					enemy.knockBack = 3.0f;
					PlaySoundMem(soundLightHit, DX_PLAYTYPE_BACK);
					enemy.knockBackTimer = 10;
					enemy.knockBackDir = (enemy.x > player.x) ? 1 : -1;
					enemy.knockBackDir = (enemy.position.X() > player.position.X()) ? 1 : -1;
					enemy.isDamaged = true;
					enemy.damageTimer = 0;
					enemy.frame = 0;
					enemy.state = DAMAGE;

					player.nairHitTimer = 0;
					player.airHasHit = true;
				}
			}
			else if (player.isFairAttacking)
			{
				enemy.hp -= 14.4;
				enemy.knockBack = 10.0f;
				PlaySoundMem(soundHeavyHit, DX_PLAYTYPE_BACK);
			}
			else if (player.isBairAttacking)
			{
				enemy.hp -= 12.6;
				enemy.knockBack = 20.0f;
				PlaySoundMem(soundHeavyHit, DX_PLAYTYPE_BACK);
			}
			else if (player.isUairAttacking)
			{
				enemy.hp -= 8.4;
				enemy.knockBack = 5.0f;
				enemy.vy -= 10.0f;
				player.position.Y(player.velocity.Y() - 10.0f);
				PlaySoundMem(soundMediumHit, DX_PLAYTYPE_BACK);
			}
			else if (player.isDairAttacking)
			{
				enemy.hp -= 15;
				enemy.knockBack = 5.0f;
				enemy.vy += 10.0f;
				player.position.Y(player.velocity.Y() + 10.0f);
				PlaySoundMem(soundHeavyHit, DX_PLAYTYPE_BACK);
			}

			if (!player.isNairAttacking)
			{
				enemy.knockBackTimer = 10;
				enemy.knockBackDir = (enemy.position.X() > player.position.X()) ? 1 : -1;
				enemy.isDamaged = true;
				enemy.damageTimer = 0;
				enemy.frame = 0;
				enemy.state = DAMAGE;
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
				if (!CheckHitBox(player.attackBox, enemy.hurtBox))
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

		player.isAirAttacking = false;
		player.airAttackActive = false;
		player.isFairAttacking = false;
		player.isBairAttacking = false;
		player.isNairAttacking = false;
		player.isUairAttacking = false;
		player.isDairAttacking = false;

		player.isHeavyAttacking = false;
		player.isFHeavyAttacking = false;
		player.isUHeavyAttacking = false;
		player.isDHeavyAttacking = false;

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
	player1.hurtBox.left = player1.position.X() - 20;
	player1.hurtBox.right = player1.x + 20;
	player1.hurtBox.right = player1.position.X() + 20;
	if (player1.isCrouching) { player1.hurtBox.top = player1.y - 40; }
	else { player1.hurtBox.top = player1.y - 64; }
	if (player1.isCrouching) { player1.hurtBox.top = player1.position.Y() - 40; }
	else { player1.hurtBox.top = player1.position.Y() - 64; }
	player1.hurtBox.bottom = player1.y;
	player1.hurtBox.bottom = player1.position.Y();

	// プレイヤー2の食らい判定
	player2.hurtBox.left = player2.x - 20;
	player2.hurtBox.left = player2.position.X() - 20;
	player2.hurtBox.right = player2.x + 20;
	player2.hurtBox.right = player2.position.X() + 20;
	if (player2.isCrouching) { player2.hurtBox.top = player2.y - 40; }
	else { player2.hurtBox.top = player2.y - 64; }
	if (player2.isCrouching) { player2.hurtBox.top = player2.position.Y() - 40; }
	else { player2.hurtBox.top = player2.position.Y() - 64; }
	player2.hurtBox.bottom = player2.y;
	player2.hurtBox.bottom = player2.position.Y();

	// プレイヤー1の攻撃判定
	if (player1.attackActive)
	{
		float width;
		float height;
		float centerY = player1.y - 20;
		float centerY = player1.position.Y() - 20;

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
				player1.attackBox.left = player1.position.X() + offsetX - width / 2;
				player1.attackBox.right = player1.x + offsetX + width / 2;
				player1.attackBox.right = player1.position.X() + offsetX + width / 2;
				player1.attackBox.top = player1.y - offsetY - height / 2;
				player1.attackBox.top = player1.position.Y() - offsetY - height / 2;
				player1.attackBox.bottom = player1.y - offsetY + height / 2;
				player1.attackBox.bottom = player1.position.Y() - offsetY + height / 2;
			}
			else if (player1.frame == 2)
			{
				player1.attackBox.left = player1.x + offsetX - width / 2;
				player1.attackBox.left = player1.position.X() + offsetX - width / 2;
				player1.attackBox.right = player1.x + offsetX + width / 2;
				player1.attackBox.right = player1.position.X() + offsetX + width / 2;
				player1.attackBox.top = player1.y - 30.0f - offsetY - height / 2;
				player1.attackBox.top = player1.position.Y() - 30.0f - offsetY - height / 2;
				player1.attackBox.bottom = player1.y - 30.0f - offsetY + height / 2;
				player1.attackBox.bottom = player1.position.Y() - 30.0f - offsetY + height / 2;
			}
			else if (player1.frame == 3)
			{
				player1.attackBox.left = player1.x - offsetX - width / 2;
				player1.attackBox.left = player1.position.X() - offsetX - width / 2;
				player1.attackBox.right = player1.x - offsetX + width / 2;
				player1.attackBox.right = player1.position.X() - offsetX + width / 2;
				player1.attackBox.top = player1.y - 30.0f - offsetY - height / 2;
				player1.attackBox.top = player1.position.Y() - 30.0f - offsetY - height / 2;
				player1.attackBox.bottom = player1.y - 30.0f - offsetY + height / 2;
				player1.attackBox.bottom = player1.position.Y() - 30.0f - offsetY + height / 2;
			}
			else if (player1.frame == 4)
			{
				player1.attackBox.left = player1.x - offsetX - width / 2;
				player1.attackBox.left = player1.position.X() - offsetX - width / 2;
				player1.attackBox.right = player1.x - offsetX + width / 2;
				player1.attackBox.right = player1.position.X() - offsetX + width / 2;
				player1.attackBox.top = player1.y - offsetY - height / 2;
				player1.attackBox.top = player1.position.Y() - offsetY - height / 2;
				player1.attackBox.bottom = player1.y - offsetY + height / 2;
				player1.attackBox.bottom = player1.position.Y() - offsetY + height / 2;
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
			player1.attackBox.left = player1.position.X() + offsetX - width / 2;
			player1.attackBox.right = player1.x + offsetX + width / 2;
			player1.attackBox.right = player1.position.X() + offsetX + width / 2;
			player1.attackBox.top = player1.y - offsetY - height / 2;
			player1.attackBox.bottom = player1.y - offsetY + height / 2;
			player1.attackBox.top = player1.position.Y() - offsetY - height / 2;
			player1.attackBox.bottom = player1.position.Y() - offsetY + height / 2;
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
			player1.attackBox.left = player1.position.X() + offsetX - width / 2;
			player1.attackBox.right = player1.x + offsetX + width / 2;
			player1.attackBox.right = player1.position.X() + offsetX + width / 2;
			player1.attackBox.top = player1.y - offsetY - height / 2;
			player1.attackBox.top = player1.position.Y() - offsetY - height / 2;
			player1.attackBox.bottom = player1.y - offsetY + height / 2;
			player1.attackBox.bottom = player1.position.Y() - offsetY + height / 2;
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
			player1.attackBox.left = player1.position.X() + offsetX - width / 2;
			player1.attackBox.right = player1.x + offsetX + width / 2;
			player1.attackBox.right = player1.position.X() + offsetX + width / 2;
			player1.attackBox.top = player1.y - offsetY - height / 2;
			player1.attackBox.top = player1.position.Y() - offsetY - height / 2;
			player1.attackBox.bottom = player1.y - offsetY + height / 2;
			player1.attackBox.bottom = player1.position.Y() - offsetY + height / 2;
		}
	}
	// プレイヤー1の空中攻撃判定
	if (player1.airAttackActive)
	{
		float width;
		float height;
		float centerY = player1.y - 20;
		float centerY = player1.position.Y() - 20;

		if (player1.isNairAttacking)
		{
			width = 40.0f;
			height = 40.0f;
			centerY = player1.y - 32;
			centerY = player1.position.Y() - 32;
			if (player1.isFacingRight)
			{
				player1.attackBox.left = player1.x;
				player1.attackBox.left = player1.position.X();
				player1.attackBox.right = player1.x + width;
				player1.attackBox.right = player1.position.X() + width;
			}
			else
			{
				player1.attackBox.left = player1.x - width;
				player1.attackBox.left = player1.position.X() - width;
				player1.attackBox.right = player1.x;
				player1.attackBox.right = player1.position.X();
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
				player1.attackBox.left = player1.position.X() + offsetX - width / 2;
				player1.attackBox.right = player1.x + offsetX + width / 2;
				player1.attackBox.right = player1.position.X() + offsetX + width / 2;
				player1.attackBox.top = player1.y - offsetY - height / 2;
				player1.attackBox.top = player1.position.Y() - offsetY - height / 2;
				player1.attackBox.bottom = player1.y - offsetY + height / 2;
				player1.attackBox.bottom = player1.position.Y() - offsetY + height / 2;
			}
			else if (player1.frame == 3)
			{
				player1.attackBox.left = player1.x + offsetX - width / 2;
				player1.attackBox.left = player1.position.X() + offsetX - width / 2;
				player1.attackBox.right = player1.x + offsetX + width / 2;
				player1.attackBox.right = player1.position.X() + offsetX + width / 2;
				player1.attackBox.top = player1.position.Y() - 30.0f - offsetY - height / 2;
				player1.attackBox.bottom = player1.position.Y() - 30.0f - offsetY + height / 2;
			}
			else if (player1.frame == 4)
			{
				player1.attackBox.left = player1.x - offsetX - width / 2;
				player1.attackBox.left = player1.position.X() + offsetX - width / 2;
				player1.attackBox.right = player1.x - offsetX + width / 2;
				player1.attackBox.right = player1.position.X() - offsetX + width / 2;
				player1.attackBox.top = player1.y - 30.0f - offsetY - height / 2;
				player1.attackBox.top = player1.position.Y() - 30.0f - offsetY - height / 2;
				player1.attackBox.bottom = player1.y - 30.0f - offsetY + height / 2;
				player1.attackBox.bottom = player1.position.Y() - 30.0f - offsetY + height / 2;
			}
			else if (player1.frame == 5)
			{
				player1.attackBox.left = player1.x - offsetX - width / 2;
				player1.attackBox.left = player1.position.X() - offsetX - width / 2;
				player1.attackBox.right = player1.x - offsetX + width / 2;
				player1.attackBox.right = player1.position.X() - offsetX + width / 2;
				player1.attackBox.top = player1.y -  offsetY - height / 2;
				player1.attackBox.top = player1.position.Y() -  offsetY - height / 2;
				player1.attackBox.bottom = player1.y - offsetY + height / 2;
				player1.attackBox.bottom = player1.position.Y() - offsetY + height / 2;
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
				player1.attackBox.left = player1.position.X() + offsetX - width / 2;
				player1.attackBox.right = player1.x + offsetX + width / 2;
				player1.attackBox.right = player1.position.X() + offsetX + width / 2;
				player1.attackBox.top = player1.y - offsetY - height / 2;
				player1.attackBox.top = player1.position.Y() - offsetY - height / 2;
				player1.attackBox.bottom = player1.y - offsetY + height / 2;
				player1.attackBox.bottom = player1.position.Y() - offsetY + height / 2;
			}
			else if (player1.frame == 3)
			{
				player1.attackBox.left = player1.x - offsetX - width / 2;
				player1.attackBox.left = player1.position.X() - offsetX - width / 2;
				player1.attackBox.right = player1.x - offsetX + width / 2;
				player1.attackBox.right = player1.position.X() - offsetX + width / 2;
				player1.attackBox.top = player1.y - offsetY - height / 2;
				player1.attackBox.top = player1.position.Y() - offsetY - height / 2;
				player1.attackBox.bottom = player1.y - offsetY + height / 2;
				player1.attackBox.bottom = player1.position.Y() - offsetY + height / 2;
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
				player1.attackBox.left = player1.position.X() + 10;
				player1.attackBox.right = player1.x + width;
				player1.attackBox.right = player1.position.X() + width;
			}
			else
			{
				player1.attackBox.left = player1.x - width;
				player1.attackBox.left = player1.position.X() - width;
				player1.attackBox.right = player1.x - 10;
				player1.attackBox.right = player1.position.X() - 10;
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
		float centerY = player2.position.Y() - 20;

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
				player2.attackBox.left = player2.position.X() + offsetX - width / 2;
				player2.attackBox.right = player2.x + offsetX + width / 2;
				player2.attackBox.right = player2.position.X() + offsetX + width / 2;

				player2.attackBox.top = player2.y - offsetY - height / 2;
				player2.attackBox.top = player2.position.Y() - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - offsetY + height / 2;
				player2.attackBox.bottom = player2.position.Y() - offsetY + height / 2;
			}
			else if (player2.frame == 2)
			{
				player2.attackBox.left = player2.x + offsetX - width / 2;
				player2.attackBox.left = player2.position.X() + offsetX - width / 2;
				player2.attackBox.right = player2.x + offsetX + width / 2;
				player2.attackBox.right = player2.position.X() + offsetX + width / 2;
				player2.attackBox.top = player2.y - 30.0f - offsetY - height / 2;
				player2.attackBox.top = player2.position.Y() - 30.0f - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - 30.0f - offsetY + height / 2;
				player2.attackBox.bottom = player2.position.Y() - 30.0f - offsetY + height / 2;
			}
			else if (player2.frame == 3)
			{
				player2.attackBox.left = player2.x - offsetX - width / 2;
				player2.attackBox.left = player2.position.X() - offsetX - width / 2;
				player2.attackBox.right = player2.x - offsetX + width / 2;
				player2.attackBox.right = player2.position.X() - offsetX + width / 2;
				player2.attackBox.top = player2.y - 30.0f - offsetY - height / 2;
				player2.attackBox.top = player2.position.Y() - 30.0f - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - 30.0f - offsetY + height / 2;
				player2.attackBox.bottom = player2.position.Y() - 30.0f - offsetY + height / 2;
			}
			else if (player2.frame == 4)
			{
				player2.attackBox.left = player2.x - offsetX - width / 2;
				player2.attackBox.left = player2.position.X() - offsetX - width / 2;
				player2.attackBox.right = player2.x - offsetX + width / 2;
				player2.attackBox.right = player2.position.X() - offsetX + width / 2;
				player2.attackBox.top = player2.y - offsetY - height / 2;
				player2.attackBox.top = player2.position.Y() - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - offsetY + height / 2;
				player2.attackBox.bottom = player2.position.Y() - offsetY + height / 2;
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
			player2.attackBox.left = player2.position.X() + offsetX - width / 2;
			player2.attackBox.right = player2.x + offsetX + width / 2;
			player2.attackBox.right = player2.position.X() + offsetX + width / 2;
			player2.attackBox.top = player2.y - offsetY - height / 2;
			player2.attackBox.top = player2.position.Y() - offsetY - height / 2;
			player2.attackBox.bottom = player2.y - offsetY + height / 2;
			player2.attackBox.bottom = player2.position.Y() - offsetY + height / 2;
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
			player2.attackBox.left = player2.position.X() + offsetX - width / 2;
			player2.attackBox.right = player2.x + offsetX + width / 2;
			player2.attackBox.right = player2.position.X() + offsetX + width / 2;
			player2.attackBox.top = player2.y - offsetY - height / 2;
			player2.attackBox.top = player2.position.Y() - offsetY - height / 2;
			player2.attackBox.bottom = player2.y - offsetY + height / 2;
			player2.attackBox.bottom = player2.position.Y() - offsetY + height / 2;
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
			player2.attackBox.left = player2.position.X() + offsetX - width / 2;
			player2.attackBox.right = player2.x + offsetX + width / 2;
			player2.attackBox.right = player2.position.X() + offsetX + width / 2;
			player2.attackBox.top = player2.y - offsetY - height / 2;
			player2.attackBox.top = player2.position.Y() - offsetY - height / 2;
			player2.attackBox.bottom = player2.y - offsetY + height / 2;
			player2.attackBox.bottom = player2.position.Y() - offsetY + height / 2;
		}
	}
	// プレイヤー2の空中攻撃判定
	if (player2.airAttackActive)
	{
		float width;
		float height;
		float centerY = player2.y - 20;
		float centerY = player2.position.Y() - 20;

		if (player2.isNairAttacking)
		{
			width = 40.0f;
			height = 40.0f;
			centerY = player2.y - 32;
			centerY = player2.position.Y() - 32;
			if (player2.isFacingRight)
			{
				player2.attackBox.left = player2.x;
				player2.attackBox.left = player2.position.X();
				player2.attackBox.right = player2.x + width;
				player2.attackBox.right = player2.position.X() + width;
			}
			else
			{
				player2.attackBox.left = player2.x - width;
				player2.attackBox.left = player2.position.X() - width;
				player2.attackBox.right = player2.x;
				player2.attackBox.right = player2.position.X();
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
				player2.attackBox.left = player2.position.X() + offsetX - width / 2;
				player2.attackBox.right = player2.x + offsetX + width / 2;
				player2.attackBox.right = player2.position.X() + offsetX + width / 2;
				player2.attackBox.top = player2.y - offsetY - height / 2;
				player2.attackBox.top = player2.position.Y() - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - offsetY + height / 2;
				player2.attackBox.bottom = player2.position.Y() - offsetY + height / 2;
			}
			else if (player2.frame == 3)
			{
				player2.attackBox.left = player2.x + offsetX - width / 2;
				player2.attackBox.left = player2.position.X() + offsetX - width / 2;
				player2.attackBox.right = player2.x + offsetX + width / 2;
				player2.attackBox.right = player2.position.X() + offsetX + width / 2;
				player2.attackBox.top = player2.y - 30.0f - offsetY - height / 2;
				player2.attackBox.top = player2.position.Y() - 30.0f - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - 30.0f - offsetY + height / 2;
				player2.attackBox.bottom = player2.position.Y() - 30.0f - offsetY + height / 2;
			}
			else if (player2.frame == 4)
			{
				player2.attackBox.left = player2.x - offsetX - width / 2;
				player2.attackBox.left = player2.position.X() - offsetX - width / 2;
				player2.attackBox.right = player2.x - offsetX + width / 2;
				player2.attackBox.right = player2.position.X() - offsetX + width / 2;
				player2.attackBox.top = player2.y - 30.0f - offsetY - height / 2;
				player2.attackBox.top = player2.position.Y() - 30.0f - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - 30.0f - offsetY + height / 2;
				player2.attackBox.bottom = player2.position.Y() - 30.0f - offsetY + height / 2;
			}
			else if (player2.frame == 5)
			{
				player2.attackBox.left = player2.x - offsetX - width / 2;
				player2.attackBox.left = player2.position.X() - offsetX - width / 2;
				player2.attackBox.right = player2.x - offsetX + width / 2;
				player2.attackBox.right = player2.position.X() - offsetX + width / 2;
				player2.attackBox.top = player2.y - offsetY - height / 2;
				player2.attackBox.top = player2.position.Y() - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - offsetY + height / 2;
				player2.attackBox.bottom = player2.position.Y() - offsetY + height / 2;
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
				player2.attackBox.left = player2.position.X() + offsetX - width / 2;
				player2.attackBox.right = player2.x + offsetX + width / 2;
				player2.attackBox.right = player2.position.X() + offsetX + width / 2;
				player2.attackBox.top = player2.y - offsetY - height / 2;
				player2.attackBox.top = player2.position.Y() - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - offsetY + height / 2;
				player2.attackBox.bottom = player2.position.Y() - offsetY + height / 2;
			}
			else if (player2.frame == 3)
			{
				player2.attackBox.left = player2.x - offsetX - width / 2;
				player2.attackBox.left = player2.position.X() - offsetX - width / 2;
				player2.attackBox.right = player2.x - offsetX + width / 2;
				player2.attackBox.right = player2.position.X() - offsetX + width / 2;
				player2.attackBox.top = player2.y - offsetY - height / 2;
				player2.attackBox.top = player2.position.Y() - offsetY - height / 2;
				player2.attackBox.bottom = player2.y - offsetY + height / 2;
				player2.attackBox.bottom = player2.position.Y() - offsetY + height / 2;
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
				player2.attackBox.left = player2.position.X() + 10;
				player2.attackBox.right = player2.x + width;
				player2.attackBox.right = player2.position.X() + width;
			}
			else
			{
				player2.attackBox.left = player2.x - width;
				player2.attackBox.left = player2.position.X() - width;
				player2.attackBox.right = player2.x - 10;
				player2.attackBox.right = player2.position.X() - 10;
			}
			player2.attackBox.top = centerY - height / 2;
			player2.attackBox.bottom = centerY + height / 2;
		}
	}
}

// 当たり判定の描画
void DrawHitBox(void)
{
	//// プレイヤー1の食らい判定
	//DrawBox((int)player1.hurtBox.left, (int)player1.hurtBox.top, (int)player1.hurtBox.right, (int)player1.hurtBox.bottom, GetColor(0, 128, 255), FALSE);
	//// プレイヤー2の食らい判定
	//DrawBox((int)player2.hurtBox.left, (int)player2.hurtBox.top, (int)player2.hurtBox.right, (int)player2.hurtBox.bottom, GetColor(255, 0, 0), FALSE);
	//if (player1.attackActive || player1.airAttackActive)
	//{
	//	// プレイヤー1の攻撃判定
	//	DrawBox((int)player1.attackBox.left, (int)player1.attackBox.top, (int)player1.attackBox.right, (int)player1.attackBox.bottom, GetColor(128, 255, 128), FALSE);
	//}
	//if (player2.attackActive || player2.airAttackActive)
	//{
	//	// プレイヤー2の攻撃判定
	//	DrawBox((int)player2.attackBox.left, (int)player2.attackBox.top, (int)player2.attackBox.right, (int)player2.attackBox.bottom, GetColor(128, 255, 128), FALSE);
	//}
}

// プレイヤーの状態に応じて画像を取得
int GetPlayerGraph(Player& player, bool isPlayer1)
{
	switch (player.state)
	{
	case KO:			return isPlayer1 ? imgKO1 : imgKO2;
	case WALK:			return isPlayer1 ? imgWalk1 : imgWalk2;
	case CROUCH:		return isPlayer1 ? imgCrouch1 : imgCrouch2;
	case FAIR:			return isPlayer1 ? imgFair1 : imgFair2;
	case BAIR:			return isPlayer1 ? imgBair1 : imgBair2;
	case NAIR:			return isPlayer1 ? imgNair1 : imgNair2;
	case UAIR:			return isPlayer1 ? imgUair1 : imgUair2;
	case DAIR:			return isPlayer1 ? imgDair1 : imgDair2;
	case JUMP:			return isPlayer1 ? imgJump1 : imgJump2;
	case LIGHT_ATTACK:	return isPlayer1 ? imgLightAttack1 : imgLightAttack2;
	case FHEAVY_ATTACK:	return isPlayer1 ? imgFHeavyAttack1 : imgFHeavyAttack2;
	case UHEAVY_ATTACK:	return isPlayer1 ? imgUHeavyAttack1 : imgUHeavyAttack2;
	case DHEAVY_ATTACK:	return isPlayer1 ? imgDHeavyAttack1 : imgDHeavyAttack2;
	case DAMAGE:		return isPlayer1 ? imgDamage1 : imgDamage2;

	default:			return isPlayer1 ? imgIdle1 : imgIdle2;
	}
}
// 1人分のプレイヤーの描画
void DrawSinglePlayer(Player& player, bool isPlayer1)
{
	int graph = GetPlayerGraph(player, isPlayer1);

	int frame = (player.state == CROUCH) ? 0 : player.frame;
	DrawRectGraph((int)player.x - 32, (int)player.y - 64, frame * 64, 0, 64, 64, graph, TRUE, !player.isFacingRight);
	DrawRectGraph((int)player.position.X() - 32, (int)player.position.Y() - 64, frame * 64, 0, 64, 64, graph, TRUE, !player.isFacingRight);
}
// プレイヤーの描画
void DrawPlayer(void)
{
	DrawSinglePlayer(player1, true);
	DrawSinglePlayer(player2, false);
}

// 1人分のHP描画
void DrawSinglePlayerHP(Player& player, int x, const char* playerName, int color)
{
	DrawFormatString(x, 30, GetColor(255, 255, 255), "%s HP:%.1f",playerName, player.hp);
	DrawBox(x, 55, x+200, 75, GetColor(80, 80, 80), TRUE);
	DrawBox(x, 55, x + static_cast<int>(200 * player.hp / 100.0f), 75, color, TRUE);

}

// HPの描画
void DrawPlayerHP(void)
{
	DrawSinglePlayerHP(player1, 50, "Player1", GetColor(0, 200, 255));
	DrawSinglePlayerHP(player2, 710, "Player2", GetColor(255, 80, 80));
}

// 勝利メッセージの描画
void DrawWinner(void)
{
	if (winner != 0) {
		DrawFormatStringToHandle(330, 280, GetColor(255, 255, 0), fontWinner,"player%d WIN!",winner);
	}
}