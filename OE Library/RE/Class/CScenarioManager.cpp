#include "CScenarioManager.h"
#include "PatternScan.h"
#include "MemoryMgr.h"

#if Y0 || YK1
SCENARIOMANAGER_LoadScenario CScenarioManager::ASM_LoadScenario = (SCENARIOMANAGER_LoadScenario)(Memory::ReadCall2(PatternScan("E8 ? ? ? ? EB ? 48 8B 5C 24 ? 33 FF")));
SCENARIOMANAGER_LoadPlayerPos CScenarioManager::ASM_LoadPlayerPos = (SCENARIOMANAGER_LoadPlayerPos)(PatternScan("40 53 48 83 EC ? 83 C8"));
#endif

#if Y0DC
CActionFighterManager::_AddDisposeForSpawn CActionFighterManager::ASM_AddDisposeForSpawn = 0;
#endif