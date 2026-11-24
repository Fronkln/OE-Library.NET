#include <vector>
#include <iostream>
#include <cstdint>
#include <Windows.h>

namespace mem
{
    void Patch(unsigned char* dst, unsigned char* src, unsigned int size);
    void Nop(unsigned char* dst, unsigned int size);
}