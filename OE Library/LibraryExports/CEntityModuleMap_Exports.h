#pragma once
#include "defines.h"
#include "Class/EntityModuleMap.h"

OE_LIBRARY_EXPORT inline CEntityModule* OE_LIB_ENTITYMODULE_GET_COMPONENT_BY_ID(CEntityModuleMap* moduleMap, int id)
{
    if (moduleMap == nullptr)
        return 0;

	return moduleMap->GetModuleByID(id);
}