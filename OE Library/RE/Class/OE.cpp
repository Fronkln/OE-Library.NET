#include "OE.h"
#include "PatternScan.h"

std::vector<OE::JobInfo> OE::m_registeredJobsPre;
std::vector<OE::JobInfo> OE::m_registeredJobsAfter;
_OE_CJob_Phase_Execute OE::phase_execute_trampoline;

bool OE::m_hookInit = false;

OE::_RegisterJob OE::ASM_RegisterJob = (OE::_RegisterJob)(PatternScan("48 63 C1 4C 8D 1D ? ? ? ?"));

std::uint8_t OE::m_freeCursorOrigBytes[]{ 0X8B, 0xD3 };

#if Y0 || YK1
void* OE::m_freeCursorPos = PatternScan("8B D3 48 8B CF E8 ? ? ? ? 4C 8B 74 24");
#endif