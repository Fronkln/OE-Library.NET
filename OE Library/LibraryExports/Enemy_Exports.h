#pragma once
#include "defines.h"
#include "Class/Enemy.h"

extern "C"
{
	OE_LIBRARY_EXPORT inline void OE_LIB_ENEMY_SET_REQUESTED_HACT(Enemy* enemy, pxd_hash& name)
	{
		if (enemy == nullptr)
			return;

		enemy->SetRequestedHAct(name);
	}

	OE_LIBRARY_EXPORT inline void OE_LIB_ENEMY_REQUEST_HACT(Enemy* enemy)
	{
		if (enemy == nullptr)
			return;

		enemy->RequestHAct();
	}
}