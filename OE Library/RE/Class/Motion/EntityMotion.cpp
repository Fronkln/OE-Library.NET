#include "EntityMotion.h"
#include "PatternScan.h"
#include "MemoryMgr.h"

namespace
{
	using GetMotionID = int (__fastcall*)(Animation* anim);
#if NEXT_GEN
	const auto ASM_GetMotionID = reinterpret_cast<GetMotionID>(PatternScan("8B 11 8B C2 C1 E8 10 8B CA 83 E1 0F 74 ? 83 F9 01 75 ? 48 8B 0D ? ? ? ? 44 8B C0 C1 EA 04 81 E2 FF 0F 00 00 48 8B 89 ? ? ? ? E9 ? ? ? ? 33 C0 C3"));
#else
	const auto ASM_GetMotionID = reinterpret_cast<GetMotionID>(PatternScan("8B 11 8B C2 83 E0"));
#endif
}

int Animation::GetMotionID()
{
	return ASM_GetMotionID(this);
}