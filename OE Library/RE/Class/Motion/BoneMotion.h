#pragma once
#include "EntityMotion.h"

class BoneMotion : public EntityMotion
{
public:
	char pad_0090[16]; //0x0090
	void* N0000292C; //0x00A0
	char pad_00A8[8]; //0x00A8
}; //Size: 0x00B0