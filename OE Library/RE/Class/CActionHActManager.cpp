#include "CActionHActManager.h"
#include "PatternScan.h"
#include "MemoryMgr.h"

namespace
{
#if YK0 || YK1
	using UnloadHAct = void(__fastcall*)(int index);
	const auto ASM_UnloadHAct = reinterpret_cast<UnloadHAct>(Memory::ReadCall2(PatternScan("E8 ? ? ? ? 45 33 C9 45 33 C0 33 D2 48 8D 4C 24 ? E8 ? ? ? ? 90 BA ")));
#endif
}

void CActionHActManager::UnloadHAct(int id)
{
	ASM_UnloadHAct(id);
}