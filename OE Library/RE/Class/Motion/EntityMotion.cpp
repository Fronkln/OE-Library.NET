#include "EntityMotion.h"
#include "PatternScan.h"
#include "MemoryMgr.h"

namespace
{
	using GetMotionID = int (__fastcall*)(Animation* anim);
#if Y0 || YK1
	const auto ASM_GetMotionID = reinterpret_cast<GetMotionID>(PatternScan("8B 11 8B C2 83 E0"));
#endif
}

int Animation::GetMotionID()
{
	return ASM_GetMotionID(this);
}