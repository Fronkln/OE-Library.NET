#pragma once
#include "Class/Human.h"


OE_LIBRARY_EXPORT inline HumanMotion* OE_LIB_HUMAN_GETTER_MOTION(Human* human)
{
    if (human == nullptr)
        return 0;
    
    return human->motionPtr;
}

OE_LIBRARY_EXPORT inline void OE_LIB_HUMAN_WARP_TO_POSITION(Human* human, float* pos)
{
    if (human == nullptr)
        return;

    __m128 position = _mm_loadu_ps(pos);
    human->WarpToPosition(position);
}

OE_LIBRARY_EXPORT inline bool OE_LIB_HUMAN_IS_PLAYER(Human* human)
{
    if (human == nullptr)
        return false;

    return human->IsPlayer();
}

OE_LIBRARY_EXPORT inline int OE_LIB_HUMAN_GET_FIGHTER_INDEX(Human* human)
{
    if (human == nullptr)
        return -1;

    return human->GetFighterIndex();
}