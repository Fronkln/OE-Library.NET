#include "Player.h"
#include "PatternScan.h"
#include "MemoryMgr.h"

#if YK1R
Player::_GetID Player::ASM_GetID = (Player::_GetID)(Memory::ReadCall2(PatternScan("E8 ? ? ? ? 89 87 C0 7F 00 00")));
Player::_UpdateStyleEffect Player::ASM_UpdateStyleEffect = (Player::_UpdateStyleEffect)(PatternScan("40 53 48 83 EC ? 48 8B 05 ? ? ? ? 48 8B D9 48 85 C0 74 ? 48 83 B8 ? ? ? ? ? 74 ? 48 8B 89"));
Player::_ChangeStyle Player::ASM_ChangeStyle = (Player::_ChangeStyle)(Memory::ReadCall2(PatternScan("E8 ? ? ? ? 49 8B 86 E0 04 00 00 33 D2 8B CE 48 8B D8 48 8B B8 F0 31 00 00")));
#endif

#if Y0
Player::_GetID Player::ASM_GetID = (Player::_GetID)(Memory::ReadCall2(PatternScan("E8 ? ? ? ? 89 87 C0 7F 00 00")));
#endif

#if YK1 && !YK1R
Player::_GetID Player::ASM_GetID = (Player::_GetID)(0x0);
#endif

#if !NEXT_GEN
Player::_UpdateStyleEffect Player::ASM_UpdateStyleEffect = (Player::_UpdateStyleEffect)(Memory::ReadCall2(PatternScan("E8 ? ? ? ? 48 8B CB E8 ? ? ? ? F3 0F 10 3D ? ? ? ? F3 44 0F 10 0D ? ? ? ?")));
Player::_ChangeStyle Player::ASM_ChangeStyle = (Player::_ChangeStyle)(Memory::ReadCall2(PatternScan("E8 ? ? ? ? 48 8B 86 ? ? ? ? 33 D2 48 8B 98 ")));
#endif

#if Y0DC
Player::_GetID Player::ASM_GetID = (Player::_GetID)(Memory::ReadCall2(PatternScan("E8 ? ? ? ? B9 ? ? ? ? 66 3B F9 0F 84")));
Player::_UpdateStyleEffect Player::ASM_UpdateStyleEffect = (Player::_UpdateStyleEffect)(PatternScan("40 53 48 83 EC ? 48 8B 05 ? ? ? ? 48 8B D9 48 85 C0 74 ? 48 83 B8 ? ? ? ? ? 74 ? 48 8B 89"));
#endif
	