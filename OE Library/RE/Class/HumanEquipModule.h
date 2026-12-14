#pragma once
#include "EntityModule.h"

class reactive_object;

class CHumanEquipModule : public CEntityModule
{
public:
	class EquipController
	{
	public:
		void* vfPtr;

		reactive_object* GetEquippedReactor(int handID);
	};

	EquipController* equipController;
};