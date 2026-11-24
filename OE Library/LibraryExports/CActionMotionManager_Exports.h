#pragma once
#include "defines.h"
#include "OEStatics.h"
#include "Class/CActionMotionManager.h"

OE_LIBRARY_EXPORT inline const char* OE_LIB_CACTIONMOTIONMANAGER_GET_GMT_NAME(int gmtID)
{
    CActionMotionManager* motionManager = *OEStatics::ActionMotionManager;

    if (motionManager == nullptr)
        return 0;

    return motionManager->GetGMTName(gmtID);
}

OE_LIBRARY_EXPORT inline int OE_LIB_CACTIONMOTIONMANAGER_GET_GMT_ID(const char* gmtName)
{
    CActionMotionManager* motionManager = *OEStatics::ActionMotionManager;

    if (motionManager == nullptr)
        return 0;

    return motionManager->GetGMTID(gmtName);
}