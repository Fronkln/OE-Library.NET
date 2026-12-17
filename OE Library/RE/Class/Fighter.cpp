#include "Fighter.h"
#include "PatternScan.h"
#include "MemoryMgr.h"

namespace
{
	using IsDead = bool(__fastcall*)(Fighter* fighter);
	using GetHealthPercentage = float(__fastcall*)(Fighter* fighter);
	using EquipReactor = void(__fastcall*)(Fighter* fighter, int handID, int reactorID);
	using LoadVoicerResources = void(__fastcall*)(Fighter* fighter);
	using ClearBattleState = void(__fastcall*)(Fighter* fighter);

#if NEXT_GEN
	const auto ASM_IsDead = reinterpret_cast<IsDead>(PatternScan("F7 81 ? ? ? ? 00 00 00 40 74 ? B8 01 00 00 00 C3"));
	const auto ASM_GetHealthPercentage = reinterpret_cast<GetHealthPercentage>(PatternScan("4C 8B 81 ? ? ? ? 41 0F B7 40 ? 41 0F B7 50 ? 03 D0 B8 FF FF 00 00 3B D0 66 0F 42 C2 0F B7 C8 41 0F B7 40 ? 3B C1 75 ? F3 0F 10 05"));
	const auto ASM_EquipReactor = reinterpret_cast<EquipReactor>(PatternScan("4C 8B DC 49 89 5B ? 55 41 56"));
	const auto ASM_LoadVoicerResources = reinterpret_cast<LoadVoicerResources>(PatternScan("48 89 5C 24 ? 55 56 57 41 54 41 55 41 56 41 57 48 8B EC 48 83 EC ? 48 8B F1 45 33 C9 45 33 C0 33 D2"));
	const auto ASM_ClearBattleState = reinterpret_cast<ClearBattleState>(Memory::ReadCall2(PatternScan("E8 ? ? ? ? 33 C0 48 83 C4 ? C3 CC CC CC CC CC CC CC CC CC CC CC CC CC CC 48 83 EC ? E8 ? ? ? ? 33 C0 48 83 C4 ? C3")));
#else
	const auto ASM_IsDead = reinterpret_cast<IsDead>(PatternScan("F7 81 ? ? ? ? ? ? ? ? 74 ? B8 ? ? ? ? C3"));
	const auto ASM_GetHealthPercentage = reinterpret_cast<GetHealthPercentage>(PatternScan("4C 8B 81 ? ? ? ? BA"));
	const auto ASM_EquipReactor = reinterpret_cast<EquipReactor>(PatternScan("4C 8B DC 49 89 5B ? 55 41 56"));
	const auto ASM_LoadVoicerResources = reinterpret_cast<LoadVoicerResources>(PatternScan("40 55 56 57 41 54 41 55 41 56 41 57 48 8B EC 48 83 EC ? 48 C7 45 ? ? ? ? ? 48 89 9C 24 ? ? ? ? 48 8B F9"));
	const auto ASM_ClearBattleState = reinterpret_cast<ClearBattleState>(Memory::ReadCall2(PatternScan("E8 ? ? ? ? 33 C0 48 83 C4 ? C3 CC CC CC CC CC CC CC CC CC CC CC CC CC CC 40 53 48 83 EC ? 48 8B D9")));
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

void Fighter::LoadVoicerResources()
{
	ASM_LoadVoicerResources(this);
}

void Fighter::ClearBattleState()
{
	ASM_ClearBattleState(this);
}