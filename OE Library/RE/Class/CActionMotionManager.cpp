#include "CActionMotionManager.h"
#include "PatternScan.h"
#include "MemoryMgr.h"

#if Y0 || YK1
CActionMotionManager::_GetGMTName CActionMotionManager::ASM_GetGMTName = (CActionMotionManager::_GetGMTName)PatternScan("48 83 EC ? 48 8B 81 ? ? ? ? 4C 8B 80");
CFILEPROPERTY_GetGMTID CActionMotionManager::ASM_GetGMTID = (CFILEPROPERTY_GetGMTID)PatternScan("48 89 54 24 ? 48 83 EC ? 48 85 D2");
#endif

#if Y0DC
CActionMotionManager::_GetGMTName CActionMotionManager::ASM_GetGMTName = 0;
CFILEPROPERTY_GetGMTID CActionMotionManager::ASM_GetGMTID = 0;
#endif