#include "DxLib.h"
#include "SoundData.h"

SoundData::SoundData(int soundNum,const std::string& soundPath)
{
	SoundNumber = soundNum;
	SoundFilePath = soundPath;
	soundId = LoadSoundMem(soundPath.c_str());
}
