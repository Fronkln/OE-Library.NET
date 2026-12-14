#pragma once
#include "common.h"

class Animation
{
public:
	int16_t Unknown; //0x0000
	int16_t ID; //0x0002

	int GetMotionID();
}; //Size: 0x0004

class EntityMotion
{
public:
	char pad_0000[32]; //0x0000
	float scaleX; //0x0020
	char pad_0024[16]; //0x0024
	float scaleY; //0x0034
	char pad_0038[16]; //0x0038
	float scaleZ; //0x0048
	char pad_004C[16]; //0x004C
	float N0000290A; //0x005C
	vec4f motionPos; //0x0060
	void* N000006ED; //0x0070
	char pad_0078[16]; //0x0078
	float speed; //0x0088
	char pad_008C[4]; //0x008C
};