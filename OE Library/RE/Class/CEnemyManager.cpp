#include "CEnemyManager.h"
#include "PatternScan.h"

#if Y0 || YK1
CEnemyManager** CEnemyManager::instance = (CEnemyManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? BA ? ? ? ? 8B D8 E8 ? ? ? ? 3B D8 76"));
#endif