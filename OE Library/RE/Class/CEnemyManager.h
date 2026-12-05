#pragma once
#include <cstdint>

class Enemy;

class CEnemyManager
{
public:
	void* vfptr; //0x0000
	class Enemy* enemies[64]; //0x0008
	char pad_0208[4148]; //0x0208
	int32_t N0000282C; //0x123C
	char pad_1240[4]; //0x1240
	int32_t maxAttackersAtOnce; //0x1244
	char pad_1248[840]; //0x1248

	static CEnemyManager** instance;
}; //Size: 0x1590