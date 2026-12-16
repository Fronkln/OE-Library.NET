#pragma once
#include "defines.h"
#include "Class/CScenarioStateManager.h"
#include "OEStatics.h"

OE_LIBRARY_EXPORT inline bool OE_LIB_SCENARIOSTATEMANAGER_CHECK_STATE(int state_category, int state, unsigned __int8 a4)
{
    CScenarioStateManager* secMan = *OEStatics::ScenarioStateManager;

    if (secMan == nullptr)
        return 0;

    return secMan->CheckState(state_category, state, a4);
}
