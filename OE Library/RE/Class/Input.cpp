#include "Input.h"
#include "PatternScan.h"

#if Y0
long long** Input::DatasStart = (long long**)(resolve_relative_addr(PatternScan("48 03 1D ? ? ? ? 74 ?")));
#endif

#if Y0DC
long long** Input::DatasStart = (long long**)(resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? 8B D0 81 E2")));
#endif

#if YK1R
long long** Input::DatasStart = (long long**)(resolve_relative_addr(PatternScan("48 8B 05 ? ? ? ? 48 81 C1 E0 16 00 00 48 8B 80 50 02 00 00 49 03 C0")));
#elif YK1
long long** Input::DatasStart = (long long**)(resolve_relative_addr(PatternScan("48 8B 15 ? ? ? ? 8B 81 A4 12 00 00")));
#endif