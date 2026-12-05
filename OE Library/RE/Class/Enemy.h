#pragma once
#include "Fighter.h"

class Enemy : public Fighter
{
public:
	void SetRequestedHAct(pxd_hash& name);
	void RequestHAct();

	char pad_32C0[1280]; //0x32C0
	class EnemyController* enemyController; //0x37C0
	char pad_37C8[4]; //0x37C8
	int32_t enemyStyle; //0x37CC
	class pxd_hash requestedHAct; //0x37D0
	char pad_37F0[64]; //0x37F0
}; //Size: 0x3830