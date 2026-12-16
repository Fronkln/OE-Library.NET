#pragma once
#include "defines.h"
#include "OEStatics.h"
#include "Class/CActionHActManager.h"

OE_LIBRARY_EXPORT inline int OE_LIB_ACTIONHACTMANAGER_GET_PRELOADED_HACT_COUNT()
{
    CActionHActManager* hMan = *OEStatics::ActionHActManager;

    if (hMan == nullptr)
        return 0;

    return hMan->GetPreloadedHActCount();
}

OE_LIBRARY_EXPORT inline char* OE_LIB_ACTIONHACTMANAGER_GET_PRELOADED_HACT_NAME(int index)
{
    CActionHActManager* hMan = *OEStatics::ActionHActManager;

    if (hMan == nullptr)
        return 0;

    HActEntry* hact = hMan->GetPreloadedHActByIndex(index);

    if (hact == nullptr)
        return 0;

    return (char*)&hact->name.string.buf;
}

OE_LIBRARY_EXPORT inline int OE_LIB_ACTIONHACTMANAGER_GET_PRELOADED_HACT_STATUS(int index)
{
    CActionHActManager* hMan = *OEStatics::ActionHActManager;

    if (hMan == nullptr)
        return 0;

    HActEntry* hact = hMan->GetPreloadedHActByIndex(index);

    if (hact == nullptr)
        return 0;

    return hact->hact->state;
}

OE_LIBRARY_EXPORT inline int OE_LIB_ACTIONHACTMANAGER_GET_PRELOADED_HACT_ID(int index)
{
    CActionHActManager* hMan = *OEStatics::ActionHActManager;

    if (hMan == nullptr)
        return -1;

    HActEntry* hact = hMan->GetPreloadedHActByIndex(index);

    if (hact == nullptr)
        return -1;

    return hact->id;
}


OE_LIBRARY_EXPORT inline void OE_LIB_ACTIONHACTMANAGER_UNLOAD_HACT(int index)
{
    CActionHActManager::UnloadHAct(index);
}

OE_LIBRARY_EXPORT inline void* OE_LIB_ACTIONHACTMANAGER_GET_PLAYING_HACT()
{
    CActionHActManager* hMan = *OEStatics::ActionHActManager;

    if (hMan == nullptr)
        return 0;

    return hMan->GetPlayingHAct();
}