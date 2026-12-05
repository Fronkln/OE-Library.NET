#pragma once
#include "common.h"
class MissionData
{
public:
	unsigned __int8 unknown_000[4];
	int32_t legacyPlayerPosID;
	int32_t legacyPlayerType;
	unsigned __int8 unknown_00C[4];
	pxd_hash devil2UnusedPlayermodel;
	unsigned __int8 unknown_030[16];
	int32_t missionID;
	int32_t missionType;
	int32_t timeOfDay;
	unsigned __int8 unknown_04C[20];
	uint32_t exitFade[4];
	uint32_t entryFade[4];
	unsigned __int8 unknown_080[72];
	uint32_t transitionFlags;
	uint32_t transitionFlags2;
	unsigned __int8 unknown_0D0[16];
	__m128 savedAuxVector0;
	__m128 savedAuxVector1;
	__m128 savedPlayerPosition;
	int32_t savedPlayerHeading;
	int32_t savedStageID;
	int32_t savedScenarioID;
	int32_t savedMissionID;
	unsigned __int8 unknown_120[16];
	unsigned __int8 playerBattleStatusSnapshot[1024];
	unsigned __int8 unknown_530[36];
	int32_t stageID;
	unsigned __int8 unknown_558[24];
	__m128 spawnAuxVector0;
	__m128 spawnAuxVector1;
	unsigned __int8 unknown_590[48];
	__m128 playerSpawnPosition;
	int32_t playerSpawnHeading;
	unsigned __int8 unknown_5D4[12];
	pxd_hash playerModel;
	int32_t playerType;
	unsigned __int8 unknown_604[12];
	pxd_hash spawnResource;
	int32_t spawnEquipmentPreset;
	unsigned __int8 unknown_634[12];
	char battleStartGMTName[64];
	int32_t previousPlayerType;
	unsigned __int8 unknown_684[12];
	pxd_hash startHAct;
	unsigned __int8 unknown_6B0[8];
	int32_t battleStartMode;
	unsigned __int8 unknown_6BC[12];
	const char* particleEffectName;
	int32_t particleEffectHandle;
	int32_t scenarioID;
	unsigned __int8 unknown_6D8[8];
	const char* targetBgm;
	unsigned __int8 unknown_6E8[8];
	__m128 battleAreaCenter;
	__m128 battleAreaHalfExtents;
	int32_t hasBattleArea;
	unsigned __int8 unknown_714[4];
	const char* battleUiAssetName;
	int32_t minigameID;
	int32_t previousMissionID;
	int32_t previousStageID;
	unsigned __int8 unknown_72C[68];
	Matrix4x4 coordinates;
}; //Size: 0x0100