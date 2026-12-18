#pragma once
#include "SoundData.h"

static const int SoundAmountMax = 9;
class SoundDatas
{
	//SoundData lightAtack(0, "素材/AS_861213_ボグッ（殴る音・弱）.mp3");
	//SoundData mediumAtack(1, "素材/AS_861213_ボグッ（殴る音・中）.mp3");
	SoundData soundDatas[SoundAmountMax];
	//= { lightAtack,mediumAtack };
public:
	SoundDatas();
	//SoundDatas(int soundNum)
	//int Set(int );
	//void Get();
};