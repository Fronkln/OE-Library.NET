#include "HumanEquipModule.h"
#include "PatternScan.h"
#include "MemoryMgr.h"

namespace
{
	using GetEquippedReactor = reactive_object* (__fastcall*)(CHumanEquipModule::EquipController* cont, int slot);

#if YK1R
	const auto ASM_GetEquippedReactor = reinterpret_cast<GetEquippedReactor>(Memory::ReadCall2(PatternScan("E8 ? ? ? ? 48 85 C0 74 ? 8D 57 ? 48 8B 0D")));
#else
	const auto ASM_GetEquippedReactor = reinterpret_cast<GetEquippedReactor>(Memory::ReadCall2(PatternScan("E8 ? ? ? ? 48 85 C0 74 ? 8D 53 ? 48 8B 0D")));
#endif
}

reactive_object* CHumanEquipModule::EquipController::GetEquippedReactor(int slot)
{
	return ASM_GetEquippedReactor(this, slot);
}