#pragma once
class CFileBase
{
public:
	void* vfptr; //0x0000
	char pad_0008[6]; //0x0008
	char fullPath[256]; //0x000E
	char pad_010E[10]; //0x010E
	char* fileName; //0x0118
	char* relativePath; //0x0120
	char pad_0128[8]; //0x0128
	void* fileBuffer; //0x0130
	char pad_0138[8]; //0x0138
	void* buffer2; //0x0140
}; //Size: 0x0148