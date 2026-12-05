using System;
using System.Collections.Generic;
using System.Linq;
using System.Runtime.InteropServices;
using System.Text;
using System.Threading.Tasks;

namespace OELibrary
{
    public class Enemy : Fighter
    {
        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ENEMY_SET_REQUESTED_HACT", CallingConvention = CallingConvention.Cdecl, CharSet = CharSet.Ansi)]
        internal static extern void OELib_Enemy_SetRequestedHAct(IntPtr fighter, ref PXDHash hash);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ENEMY_REQUEST_HACT", CallingConvention = CallingConvention.Cdecl)]
        internal static extern void OELib_Enemy_RequestHAct(IntPtr fighter);

        public void SetRequestedHAct(string name)
        {
            PXDHash hash = name;
            OELib_Enemy_SetRequestedHAct(Pointer, ref hash);
        }

        public void RequestHAct()
        {
            OELib_Enemy_RequestHAct(Pointer);
        }
    }
}
