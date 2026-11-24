#pragma once
#include "Class/CScenarioManager.h"
#include "OEStatics.h"


OE_LIBRARY_EXPORT inline void OE_LIB_SCENARIOMANAGER_LOAD_SCENARIO(int scenarioID)
{
	CScenarioManager* scenarioMan = *OEStatics::ScenarioManager;

	if (scenarioMan == nullptr)
		return;

	scenarioMan->LoadScenario(scenarioID);
}

OE_LIBRARY_EXPORT inline void OE_LIB_SCENARIOMANAGER_LOAD_PLAYER_POS(int playerPos, int unk)
{
	CScenarioManager* scenarioMan = *OEStatics::ScenarioManager;

	if (scenarioMan == nullptr)
		return;

	scenarioMan->LoadPlayerPos(playerPos, unk);
}