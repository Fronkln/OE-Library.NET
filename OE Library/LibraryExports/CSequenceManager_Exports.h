#pragma once
#include "defines.h"
#include "OEStatics.h"
#include "Class/CSequenceManager.h"
#include "Struct/MissionData.h"

extern "C"
{
    OE_LIBRARY_EXPORT inline unsigned int OE_LIB_SEQUENCEMANAGER_GETTER_CURRENT_MISSION()
    {
        CSequenceManager* seqMan = *OEStatics::SequenceManager;

        if (seqMan == nullptr)
            return 0;

        return seqMan->missionData->missionID;
    }

    OE_LIBRARY_EXPORT inline unsigned int OE_LIB_SEQUENCEMANAGER_GETTER_CURRENT_STAGE()
    {
        CSequenceManager* seqMan = *OEStatics::SequenceManager;

        if (seqMan == nullptr)
            return 0;

        return seqMan->missionData->stageID;
    }

    OE_LIBRARY_EXPORT inline int OE_LIB_SEQUENCEMANAGER_GETTER_CURRENT_SCENARIO()
    {
        CSequenceManager* seqMan = *OEStatics::SequenceManager;

        if (seqMan == nullptr)
            return -1;

        return seqMan->missionData->scenarioID;
    }

    OE_LIBRARY_EXPORT inline unsigned int OE_LIB_SEQUENCEMANAGER_GETTER_CURRENT_MISSION_STATE()
    {
        CSequenceManager* seqMan = *OEStatics::SequenceManager;

        if (seqMan == nullptr)
            return 0;

        return seqMan->missionPhase;
    }


    OE_LIBRARY_EXPORT inline unsigned int OE_LIB_SEQUENCEMANAGER_GETTER_SAVE_HEADER_VALUES()
    {
        CSequenceManager* seqMan = *OEStatics::SequenceManager;

        if (seqMan == nullptr)
            return 0;

        if (seqMan->missionData == nullptr)
            return 0;

        int* val = (int*)((__int64)seqMan->missionData + 0x6D4);

        return *val;
    }

    OE_LIBRARY_EXPORT inline void* OE_LIB_SEQUENCEMANAGER_GETTER_CURRENT_MISSION_RAW_DATA()
    {
        CSequenceManager* seqMan = *OEStatics::SequenceManager;

        if (seqMan == nullptr)
            return 0;

        return seqMan->missionData;
    }

    OE_LIBRARY_EXPORT inline void* OE_LIB_SEQUENCEMANAGER_GETTER_NEXT_MISSION_RAW_DATA()
    {
        CSequenceManager* seqMan = *OEStatics::SequenceManager;

        if (seqMan == nullptr)
            return 0;

        return seqMan->nextMissionData;
    }
}