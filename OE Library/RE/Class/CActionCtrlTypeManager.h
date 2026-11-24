#pragma once
#include "CActionBase.h"
#include "common.h"

class CActionBattleManager : public CActionBase
{
public:
	char pad_0160[16]; //0x0160
	class checksum_string battleStartHAct; //0x0170
	Matrix4x4 startPosition; //0x0190
	char pad_01D0[40]; //0x01D0
	int32_t startType; //0x01F8
	int32_t phase; //0x01FC
	char pad_0200[8]; //0x0200
	int32_t allowPhaseProgress; //0x0208
	char pad_020C[4]; //0x020C
	int32_t subPhase; //0x0210
	float phaseTime; //0x0214
	char pad_0218[4]; //0x0218
	int32_t battleStartGMT; //0x021C
	char pad_0220[8]; //0x0220
	float battleTime; //0x0228
	char pad_022C[36]; //0x022C
}; //Size: 0x0250