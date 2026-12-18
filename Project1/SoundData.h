#pragma once
#include <string>

class SoundData
{
	int SoundNumber = 0;

	std::string SoundFilePath;

	int soundId = -1;
public:
	SoundData() {};
	SoundData(int soundNum, const std::string& soundPath);
	int GetId() { return soundId; }
};