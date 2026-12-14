#pragma once
#include "CActionBase.h"

class CActionSkillManager : public CActionBase
{
public:
	bool IsSkillUnlockedOnStyle(int skillID, int styleID);
};