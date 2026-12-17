#include "CScenarioManager.h"
#include "PatternScan.h"
#include "MemoryMgr.h"

#if YK1R
SCENARIOMANAGER_LoadScenario CScenarioManager::ASM_LoadScenario = (SCENARIOMANAGER_LoadScenario)(Memory::ReadCall2(PatternScan("E8 ? ? ? ? EB ? E8 ? ? ? ? F3 0F 10 0D ? ? ? ? 48 8D 05 ? ? ? ? 48 89 44 24 ?")));
SCENARIOMANAGER_LoadPlayerPos CScenarioManager::ASM_LoadPlayerPos = (SCENARIOMANAGER_LoadPlayerPos)(PatternScan("40 53 48 83 EC ? 45 85 C0 0F 29 74 24 ? BB FF FF FF FF 0F 57 F6 0F 45 DA"));
#endif

#if !NEXT_GEN
SCENARIOMANAGER_LoadScenario CScenarioManager::ASM_LoadScenario = (SCENARIOMANAGER_LoadScenario)(Memory::ReadCall2(PatternScan("E8 ? ? ? ? EB ? 48 8B 5C 24 ? 33 FF")));
SCENARIOMANAGER_LoadPlayerPos CScenarioManager::ASM_LoadPlayerPos = (SCENARIOMANAGER_LoadPlayerPos)(PatternScan("40 53 48 83 EC ? 83 C8"));
#endif

#if Y0DC
CActionFighterManager::_AddDisposeForSpawn CActionFighterManager::ASM_AddDisposeForSpawn = 0;
#endif