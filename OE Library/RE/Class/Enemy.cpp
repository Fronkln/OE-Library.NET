#include "Enemy.h"
#include "PatternScan.h"
#include <cstring>

#if YK1
namespace
{
    using SetRequestedHAct = void(__fastcall*)(Enemy*, pxd_hash&);
    using RequestHAct = void(__fastcall*)(Enemy*);

    const auto ASM_SetRequestedHAct = reinterpret_cast<SetRequestedHAct>(PatternScan("48 89 5C 24 08 48 89 74 24 10 57 48 81 EC 20 02 00 00 48 8B 02 4C 8B 4A 08 4C 8B 42 10 48 8B 7A 18 48 89 81 D0 37 00 00"));
    const auto ASM_RequestHAct = reinterpret_cast<RequestHAct>(PatternScan("48 8B 81 E8 37 00 00 48 0B 81 E0 37 00 00 48 0B 81 D8 37 00 00 48 0B 81 D0 37 00 00 74 0F 48 8B D1"));
}
#endif

void Enemy::SetRequestedHAct(pxd_hash& name)
{
    ASM_SetRequestedHAct(this, name);
}

void Enemy::RequestHAct()
{
    ASM_RequestHAct(this);
}
