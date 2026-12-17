#include "CActEntityManager.h"
#include "PatternScan.h"
#include "MemoryMgr.h"

namespace
{
	using GetEntityByUID = Entity*(__fastcall*)(CActEntityManager* mgr, int uid);

#if YK1R
	const auto ASM_GetEntityByUID= reinterpret_cast<GetEntityByUID>(Memory::ReadCall2(PatternScan("E8 ? ? ? ? 48 85 C0 74 ? 48 8B 88 ? ? ? ? 0F 10 81")));
#elif !NEXT_GEN
	const auto ASM_GetEntityByUID= reinterpret_cast<GetEntityByUID>(Memory::ReadCall2(PatternScan("E8 ? ? ? ? 48 85 C0 74 ? 48 8B 88 ? ? ? ? 0F 28 81")));
#endif
}

Entity* CActEntityManager::GetEntityByUID(int uid)
{
	return ASM_GetEntityByUID(this, uid);
}