#include "Fighter.h"
#include "PatternScan.h"
#include "MemoryMgr.h"

namespace
{
	using IsDead = bool(__fastcall*)(Fighter* fighter);
	using GetHealthPercentage = float(__fastcall*)(Fighter* fighter);
	using EquipReactor = void(__fastcall*)(Fighter* fighter, int handID, int reactorID);

#if Y0 || YK1
	const auto ASM_IsDead = reinterpret_cast<IsDead>(PatternScan("F7 81 ? ? ? ? ? ? ? ? 74 ? B8 ? ? ? ? C3"));
	const auto ASM_GetHealthPercentage = reinterpret_cast<GetHealthPercentage>(PatternScan("4C 8B 81 ? ? ? ? BA"));
	const auto ASM_EquipReactor = reinterpret_cast<EquipReactor>(PatternScan("4C 8B DC 49 89 5B ? 55 41 56"));
#endif
}

bool Fighter::IsDead()
{
	return ASM_IsDead(this);
}

float Fighter::GetHealthPercentage()
{
	return ASM_GetHealthPercentage(this);
}

void Fighter::EquipReactor(int handID, int reactorID)
{
	ASM_EquipReactor(this, handID, reactorID);
}