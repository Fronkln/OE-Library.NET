#pragma once
#include "defines.h"
#include "OEStatics.h"
#include "Class/CActionSkillManager.h"

OE_LIBRARY_EXPORT inline bool OE_LIB_ACTIONSKILLMANAGER_IS_SKILL_UNLOCKED_ON_STYLE(int skillID, int styleID)
{
	CActionSkillManager* skillMan = *OEStatics::ActionSkillManager;

	if (skillMan == nullptr)
		return false;

	return skillMan->IsSkillUnlockedOnStyle(skillID, styleID);
}