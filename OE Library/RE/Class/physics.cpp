#include "physics.h"
#include "PatternScan.h"
#include "MemoryMgr.h"

#if YK1R
PHYSICS_RAYCAST physics::raycast = (PHYSICS_RAYCAST)(PatternScan("48 89 5C 24 ? 57 48 81 EC ? ? ? ? 0F 10 02 48 8D 5C 24 ? 48 8B 84 24 ? ? ? ? 48 8B F9"));
#else
PHYSICS_RAYCAST physics::raycast = (PHYSICS_RAYCAST)(PatternScan("48 8B C4 48 89 58 ? 48 89 78 ? 55 48 8D 68 ? 48 81 EC ? ? ? ? 0F 28 02"));
#endif