#pragma once
#include "defines.h"
#include "Class/CEnemyManager.h"

OE_LIBRARY_EXPORT inline int OE_LIB_CENEMYMANAGER_GETTER_MAX_ATTACKERS()
{
	CEnemyManager* enemyMan = *CEnemyManager::instance;

	if (enemyMan == nullptr)
		return 0;

	return enemyMan->maxAttackersAtOnce;
}

OE_LIBRARY_EXPORT inline void OE_LIB_CENEMYMANAGER_SETTER_MAX_ATTACKERS(int count)
{
	CEnemyManager* enemyMan = *CEnemyManager::instance;

	if (enemyMan == nullptr)
		return;

	enemyMan->maxAttackersAtOnce = count;
}