using OELibrary.Unsafe;
using System;
using System.Runtime.InteropServices;

namespace OELibrary.NET.NativeFunctions
{
    internal unsafe static class PhysicsNativeFunctions
    {
        internal delegate IntPtr _FRaycast(int* is_hit, Vector4* start, Vector4* end, int mask, bool* in_result, int a7);
        internal static _FRaycast _Raycast;

        internal static void Init()
        {
#if YK1R
            _Raycast = Marshal.GetDelegateForFunctionPointer<_FRaycast>(CPP.PatternSearch("48 89 5C 24 ? 57 48 81 EC ? ? ? ? 0F 10 02 48 8D 5C 24 ? 48 8B 84 24 ? ? ? ? 48 8B F9"));
#else
            _Raycast = Marshal.GetDelegateForFunctionPointer<_FRaycast>(CPP.PatternSearch("48 8B C4 48 89 58 ? 48 89 78 ? 55 48 8D 68 ? 48 81 EC ? ? ? ? 0F 28 02"));
#endif
        }
    }
}
