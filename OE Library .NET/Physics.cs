using System;
using System.Runtime.InteropServices;

namespace OELibrary
{
    public static class Physics
    {
        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_PHYSICS_RAYCAST", CallingConvention = CallingConvention.Cdecl)]
        internal static extern void _Raycast(ref int is_hit, ref Vector4 start, ref Vector4 end, ref Vector4 hit_pos, int mask);


        public static bool Raycast(ref Vector4 start, ref Vector4 end, ref Vector4 in_hitPos, int mask)
        {
            int is_hit = 0;
            _Raycast(ref is_hit, ref start, ref end, ref in_hitPos, mask);

            return is_hit != 0;
        }
    }
}
