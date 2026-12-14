#pragma once
#include "defines.h"
#include "defines.h"
#include "Class/HumanEquipModule.h"

OE_LIBRARY_EXPORT inline reactive_object* OE_LIB_HUMANEQUIP_GET_EQUIPPED_REACTOR(CHumanEquipModule* module, int slotID)
{
    if (module == nullptr)
        return 0;

	return module->equipController->GetEquippedReactor(slotID);
}