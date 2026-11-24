using System;
using System.Runtime.InteropServices;

namespace OELibrary
{
    public static class ActionMotionManager
    {
        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_CACTIONMOTIONMANAGER_GET_GMT_NAME", CallingConvention = CallingConvention.Cdecl)]
        internal static extern IntPtr _GetGMTName(int gmtID);

        public static string GetGMTName(int gmtID) => Marshal.PtrToStringAnsi(_GetGMTName(gmtID));

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_CACTIONMOTIONMANAGER_GET_GMT_ID", CallingConvention = CallingConvention.Cdecl)]
        public static extern int GetGMTID(string gmtName);
    }
}
