#include "CActionHActCHPManager.h"
#include "PatternScan.h"

namespace
{
	using IsHActBusy = int(__fastcall*)();
#if YK1R
	const auto ASM_IsHActBusy = reinterpret_cast<IsHActBusy>(PatternScan("48 8B 0D ? ? ? ? 48 85 C9 75 03 33 C0 C3 E9 EC 85 00 00"));
#else
	const auto ASM_IsHActBusy = reinterpret_cast<IsHActBusy>(PatternScan("48 8B 0D ? ? ? ? 48 85 C9 75 03 33 C0 C3 E9 CC 7A 00 00"));
#endif
}

bool CActionHActCHPManager::IsHActBusy() 
{
	return ASM_IsHActBusy();
}