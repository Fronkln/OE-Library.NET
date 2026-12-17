#pragma once
#include "Fighter.h"

class Player : public Fighter
{
	typedef int(__fastcall* _GetID)();
	typedef void(__fastcall* _ChangeStyle)(int styleID, int unk1);
	typedef void(__fastcall* _UpdateStyleEffect)(Player* player);

	static _GetID ASM_GetID;
	static _ChangeStyle ASM_ChangeStyle;
	static _UpdateStyleEffect ASM_UpdateStyleEffect;

public:
	static int GetID() {
#if YK1 && !YK1R
		return 0;
#endif
		return ASM_GetID();
	}

	static void ChangeStyle(int styleID, int unk1)
	{
		return ASM_ChangeStyle(styleID, unk1);
	}

	void UpdateStyleEffect() 
	{
		ASM_UpdateStyleEffect(this);
	}
};