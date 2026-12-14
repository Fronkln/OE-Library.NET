#include "CActionSkillManager.h"
#include "PatternScan.h"
#include "MemoryMgr.h"

namespace
{
	using IsSkillUnlockedOnStyle = bool(__fastcall*)(CActionSkillManager* mng, int skillID, int styleID);

#if YK1
	const auto ASM_IsSkillUnlockedOnStyle = reinterpret_cast<IsSkillUnlockedOnStyle>(Memory::ReadCall2(PatternScan("E8 ? ? ? ? 85 C0 0F 84 ? ? ? ? 85 ED 0F 84")));
#endif
}

bool CActionSkillManager::IsSkillUnlockedOnStyle(int skillID, int styleID)
{
	return ASM_IsSkillUnlockedOnStyle(this, skillID, styleID);
}