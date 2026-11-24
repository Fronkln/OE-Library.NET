#pragma once
#include <xmmintrin.h>

typedef __m128 (__fastcall* PHYSICS_RAYCAST)(int* hit, __m128* start, __m128* end, int mask, void* hitResult, int worldIndex);

class physics
{
public:
	static PHYSICS_RAYCAST raycast;
};