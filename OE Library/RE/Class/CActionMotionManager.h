#pragma once
#include "CActionBase.h"

typedef int (__fastcall* CFILEPROPERTY_GetGMTID)(void* thisPtr, const char* gmtName);

class CActionMotionManager : CActionBase
{
	typedef const char*(__fastcall* _GetGMTName)(void* thisPtr, int gmtID);

	static _GetGMTName ASM_GetGMTName;
	static CFILEPROPERTY_GetGMTID ASM_GetGMTID;

public:
	const char* GetGMTName(int gmtID)
	{
		return ASM_GetGMTName(this, gmtID);
	}

	int GetGMTID(const char* gmtName)
	{
		void* fileMotion = *(char**)(((char*)this) + 0x60F0);
		return ASM_GetGMTID(fileMotion, gmtName);
	}
};