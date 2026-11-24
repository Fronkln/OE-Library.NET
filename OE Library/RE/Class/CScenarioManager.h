#pragma once
#include <cstdint>

class CFileBase;

typedef int(__fastcall* SCENARIOMANAGER_LoadScenario)(void* scenarioManager, int scenario);
typedef int(__fastcall* SCENARIOMANAGER_LoadPlayerPos)(void* scenarioManager, int unk, int scenario);

class CScenarioManager
{
	static SCENARIOMANAGER_LoadScenario ASM_LoadScenario;
	static SCENARIOMANAGER_LoadPlayerPos ASM_LoadPlayerPos;

public:
	void* vfptr; //0x0000
	class CFileBase* filePlayerPos; //0x0008
	class CFileBase* fileScenario; //0x0010
	class CFileBase* fileScenario2; //0x0018
	class CFileBase* filePlayerPos2; //0x0020
	class CFileBase* fileUltimate; //0x0028
	char pad_0030[4]; //0x0030
	int32_t loadingScenarioID; //0x0034
	char pad_0038[8]; //0x0038
	int32_t N00007767; //0x0040
	char pad_0044[12]; //0x0044
	class CFileBase* fileUltimate2; //0x0050

	void LoadScenario(int scenarioID)
	{
		ASM_LoadScenario(this, scenarioID);
	}

	void LoadPlayerPos(int unk1, int scenarioID)
	{
		ASM_LoadPlayerPos(this, unk1, scenarioID);
	}

}; //Size: 0x0058