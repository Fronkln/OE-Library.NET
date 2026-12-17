#include "CActionFighterManager.h"
#include "PatternScan.h"
#include "MemoryMgr.h"

#if YK1R
CActionFighterManager::_AddDisposeForSpawn CActionFighterManager::ASM_AddDisposeForSpawn = (CActionFighterManager::_AddDisposeForSpawn)(Memory::ReadCall2(PatternScan("E8 ? ? ? ? 89 87 F0 01 00 00 48 8D 55 ? 48 8B 07 48 8B CF FF 50 38")));
CActionFighterManager::_ProcessDisposeQueue CActionFighterManager::ASM_ProcessDisposeQueue = (CActionFighterManager::_ProcessDisposeQueue)(Memory::ReadCall2(PatternScan("E8 ? ? ? ? E8 ? ? ? ? 85 C0 74 ? 45 33 C9 48 8D 15 ? ? ? ? 4C 8B C7")));
CActionFighterManager::_GetFighterByUID CActionFighterManager::ASM_GetFighterByUID = (CActionFighterManager::_GetFighterByUID)(PatternScan("48 89 74 24 10 57 48 83 EC ? 8B FA 48 8B F1 85 D2 75 ?"));
CActionFighterManager::_CollectNearbyFightersToFighter CActionFighterManager::ASM_CollectNearbyFightersToFighter =
    reinterpret_cast<_CollectNearbyFightersToFighter>(PatternScan("89 54 24 ? 53 56 41 54 41 56 41 57 48 83 EC ? 0F 29 7C 24 ? 4D 8B F8 F3 0F 10 BC 24 ? ? ? ?"));
#endif

#if !NEXT_GEN
CActionFighterManager::_AddDisposeForSpawn CActionFighterManager::ASM_AddDisposeForSpawn = (CActionFighterManager::_AddDisposeForSpawn)(Memory::ReadCall2(PatternScan("E8 ?? ?? ?? ?? 48 8D 55 F0 48 8B CB 89 83 F0 01 00 00")));
CActionFighterManager::_ProcessDisposeQueue CActionFighterManager::ASM_ProcessDisposeQueue = (CActionFighterManager::_ProcessDisposeQueue)(Memory::ReadCall2(PatternScan("E8 ? ? ? ? E8 ? ? ? ? 85 C0 74 ? 45 33 C9 48 8D 15 ? ? ? ? 4C 8B C7")));
CActionFighterManager::_GetFighterByUID CActionFighterManager::ASM_GetFighterByUID = (CActionFighterManager::_GetFighterByUID)(PatternScan("48 89 74 24 10 57 48 83 EC ? 8B FA 48 8B F1 85 D2 75 ?"));
CActionFighterManager::_CollectNearbyFightersToFighter CActionFighterManager::ASM_CollectNearbyFightersToFighter =
    reinterpret_cast<_CollectNearbyFightersToFighter>(PatternScan("48 89 5C 24 ? 48 89 74 24 ? 41 54 41 56 41 57 48 83 EC ? 4D 8B F8 44 8B E2 4C 8B F1 49 8B C0 45 85 C9"));
#endif

#if Y0DC
CActionFighterManager::_AddDisposeForSpawn CActionFighterManager::ASM_AddDisposeForSpawn = (CActionFighterManager::_AddDisposeForSpawn)(Memory::ReadCall2(PatternScan("E8 ? ? ? ? 48 8B 0D ? ? ? ? 89 83 ? ? ? ? 0F B6 83")));
CActionFighterManager::_ProcessDisposeQueue CActionFighterManager::ASM_ProcessDisposeQueue = (CActionFighterManager::_ProcessDisposeQueue)(PatternScan("40 53 56 57 41 54 41 55 41 56 41 57 48 81 EC ? ? ? ? 48 8B F1"));
CActionFighterManager::_GetFighterByUID CActionFighterManager::ASM_GetFighterByUID = (CActionFighterManager::_GetFighterByUID)(PatternScan("48 89 5C 24 ? 57 8B FA"));
CActionFighterManager::_CollectNearbyFightersToFighter CActionFighterManager::ASM_CollectNearbyFightersToFighter =
    reinterpret_cast<_CollectNearbyFightersToFighter>(PatternScan("4C 89 44 24 ? 89 54 24 ? 57 41 54 41 55 48 83 EC ? 49 8B C0 44 8B C2 4C 8B E9 C5 F8 29 74 24 ? C5 FA 10 B4 24 ? ? ? ? 45 85 C9"));
#endif

int CActionFighterManager::CollectNearbyFightersToFighter(int fighterIndex, FighterDistanceEntry* entries,
    int entryCapacity, int excludedTypeMask, bool usePresentFighters, float maxHeightDelta)
{
    if (!ASM_CollectNearbyFightersToFighter || fighterIndex < 0 || fighterIndex >= FighterSlotCount ||
        !entries || entryCapacity < FighterSlotCount)
        return 0;

    return ASM_CollectNearbyFightersToFighter(this, fighterIndex, entries, FighterSlotCount,
        excludedTypeMask, usePresentFighters ? 1 : 0, maxHeightDelta);
}
