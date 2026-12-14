#pragma once
#include "EntityModuleMap.h"
#include "PatternScan.h"
#include "MemoryMgr.h"

namespace
{
	using GetModuleByID = CEntityModule* (__fastcall*)(CEntityModuleMap* map, int& id);
	const auto ASM_GetModuleByID = reinterpret_cast<GetModuleByID>(Memory::ReadCall2(PatternScan("E8 ? ? ? ? 48 8B D8 48 85 C0 74 ? 8B 0D ? ? ? ? 85 C9")));
}

CEntityModule* CEntityModuleMap::GetModuleByID(int& id)
{
	return ASM_GetModuleByID(this, id);
}