#pragma once
#include "BoneMotion.h"


class HumanMotion : public BoneMotion
{
	typedef void(__fastcall* _SetPosition)(void* thisPtr, vec4f* pos);

	static _SetPosition ASM_SetPosition;

public:
	char pad_00B0[16]; //0x00B0
	Matrix4x4 matrix; //0x00C0
	char pad_0100[16]; //0x0100
	class Animation currentAnimation; //0x0110
	uint32_t animationTime; //0x0114
	float N00000814; //0x0118
	float N00000867; //0x011C
	char pad_0120[96]; //0x0120
	class Animation nextAnimation; //0x0180
	char pad_0184[1948]; //0x0184
	uint16_t rotY; //0x0920
	char pad_0922[2158]; //0x0922

	void SetPosition(vec4f* pos) { ASM_SetPosition(this, pos); }
}; //Size: 0x0684