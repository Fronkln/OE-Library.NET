#include "physics.h"
#include "PatternScan.h"
#include "MemoryMgr.h"

PHYSICS_RAYCAST physics::raycast = (PHYSICS_RAYCAST)(PatternScan("48 8B C4 48 89 58 ? 48 89 78 ? 55 48 8D 68 ? 48 81 EC ? ? ? ? 0F 28 02"));