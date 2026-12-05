#pragma once
#include "defines.h"
#include "Class/CActEntityManager.h"
#include "OEStatics.h"

OE_LIBRARY_EXPORT inline Entity* OE_LIB_ACTENTITYMANAGER_GET_ENTITY_BY_UID(int uid)
{
    CActEntityManager* entityMan = *OEStatics::ActionEntityManager;

    if (entityMan == nullptr)
        return 0;

    return entityMan->GetEntityByUID(uid);
}