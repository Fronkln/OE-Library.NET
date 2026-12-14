#pragma once
#include "EntityBase.h"
#include "EntityModuleMap.h"

#pragma pack(push, 1)
class Entity : public EntityBase
{
public:
	char pad_0060[16]; //0x0060
	CEntityModuleMap* moduleMap; //0x0070
	char* className; //0x0078
	uint16_t rotY; //0x0080
	char pad_0082[14]; //0x0082
	vec4f entityPosition; //0x0090

	virtual void Func3();
	virtual void Func4();
	virtual void Func5();
	virtual void Func6();
	virtual vec4f* GetPosition(vec4f& vec_in);
	virtual void Func8();
	virtual void SetPosition(vec4f& pos);
	virtual void WarpToPosition(__m128& pos);
	virtual void Func11();
	virtual void Func12();
	virtual void Func13();
	virtual void Func14();
	virtual void Func15();
	virtual void Func16();
	virtual void Func17();
	virtual void Func18();
	virtual void Func19();
	virtual void Func20();
	virtual void Func21();
	virtual void Func22();
	virtual void Func23();
	virtual void Func24();
	virtual void Func25();
	virtual void Func26();
	virtual void Func27();
	virtual void Func28();
	virtual void Func29();
	virtual void Func30();
	virtual void Func31();
	virtual void Func32();
	virtual void Func33();
	virtual void Func34();
	virtual void Func35();
	virtual void Func36();
	virtual void Func37();
	virtual void Func38();
	virtual void Func39();
	virtual void Func40();
	virtual void Func41();
	virtual void Func42();
	virtual void Func43();
	virtual void Func44();
	virtual void Func45();
	virtual void Func46();
	virtual void Func47();
	virtual void Func48();
	virtual void Func49();
	virtual void Func50();
}; //Size: 0x00A8
#pragma pack(pop)