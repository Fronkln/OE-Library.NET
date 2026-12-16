#include "CScenarioStateManager.h"
#include "PatternScan.h"
#include "MemoryMgr.h"

namespace
{
	using CheckState = bool(__fastcall*)(void* mng, int state_category, int state, unsigned __int8 a4);

#if YK1
	const auto ASM_CheckState = reinterpret_cast<CheckState>(PatternScan("C1 E2 ? 41 03 D0"));
#endif
}

bool CScenarioStateManager::CheckState(int state_category, int state, unsigned __int8 a4)
{
	return ASM_CheckState(this, state_category, state, a4);
}