#pragma once
#include "Class/Entity.h"

OE_LIBRARY_EXPORT inline int OE_LIB_ENTITYBASE_GETTER_UID(EntityBase* ent)
{
    if (ent == nullptr)
        return -1;

    return ent->UID;
}

OE_LIBRARY_EXPORT inline char* OE_LIB_ENTITY_GET_CLASSNAME(Entity* ent)
{
    if (ent == nullptr)
        return 0;

    return ent->className;
}

//should use virtual function version isntead
OE_LIBRARY_EXPORT inline vec4f OE_LIB_ENTITY_GET_POSITION(Entity* ent)
{
    if (ent == nullptr)
        return vec4f();
   
    return ent->entityPosition;
}

OE_LIBRARY_EXPORT inline void OE_LIB_ENTITY_WARP_TO_POSITION(Entity* entity, float* pos)
{
    if (entity == nullptr)
        return;

    __m128 position = _mm_loadu_ps(pos);
    entity->WarpToPosition(position);
}

OE_LIBRARY_EXPORT inline CEntityModule* OE_LIB_ENTITY_GET_MODULE(Entity* entity, int id)
{
    if (entity == nullptr)
        return 0;

    return entity->moduleMap->GetModuleByID(id);
}