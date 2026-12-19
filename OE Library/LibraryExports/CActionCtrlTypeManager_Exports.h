#pragma once
#include "Class/CActionCtrlTypeManager.h"
#include "OEStatics.h"

OE_LIBRARY_EXPORT inline int OE_LIB_ACTIONBATTLEMANAGER_GETTER_BATTLE_START_GMT()
{
    CActionBattleManager* ctrlTypeMan = *OEStatics::ActionCtrlTypeManager;

    if (ctrlTypeMan == nullptr)
        return 0;

    return ctrlTypeMan->battleStartGMT;
}

OE_LIBRARY_EXPORT inline Matrix4x4* OE_LIB_ACTIONBATTLEMANAGER_GETTER_BATTLE_START_MTX()
{
    CActionBattleManager* ctrlTypeMan = *OEStatics::ActionCtrlTypeManager;

    if (ctrlTypeMan == nullptr)
        return 0;

    return &ctrlTypeMan->startPosition;
}

OE_LIBRARY_EXPORT inline int OE_LIB_ACTIONBATTLEMANAGER_GETTER_BATTLE_PHASE()
{
    CActionBattleManager* ctrlTypeMan = *OEStatics::ActionCtrlTypeManager;

    if (ctrlTypeMan == nullptr)
        return 0;

    return ctrlTypeMan->phase;
}