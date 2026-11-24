#include "memory.h"

void mem::Patch(unsigned char* dst, unsigned char* src, unsigned int size)
{
    DWORD oldProtect;

    VirtualProtect(dst, size, PAGE_EXECUTE_READWRITE, &oldProtect);
    memcpy(dst, src, size);
    VirtualProtect(dst, size, oldProtect, &oldProtect);
}

void mem::Nop(unsigned char* dst, unsigned int size)
{
    DWORD oldProtect;

    VirtualProtect(dst, size, PAGE_EXECUTE_READWRITE, &oldProtect);
    memset(dst, 0x90, size);
    VirtualProtect(dst, size, oldProtect, &oldProtect);
}
