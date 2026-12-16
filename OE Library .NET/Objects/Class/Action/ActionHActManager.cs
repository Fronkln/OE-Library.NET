using System;
using System.Runtime.InteropServices;

namespace OELibrary
{
    public static class ActionHActManager
    {
        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONHACTMANAGER_GET_PRELOADED_HACT_COUNT", CallingConvention = CallingConvention.Cdecl)]
        public static extern int GetPreloadedHActsCount();

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONHACTMANAGER_GET_PRELOADED_HACT_NAME", CallingConvention = CallingConvention.Cdecl)]
        internal static extern IntPtr ActionHActManager_GetPreloadedHActName(int index);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONHACTMANAGER_GET_PRELOADED_HACT_STATUS", CallingConvention = CallingConvention.Cdecl)]
        public static extern int GetPreloadedHActStatus(int index);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONHACTMANAGER_GET_PRELOADED_HACT_ID", CallingConvention = CallingConvention.Cdecl)]
        public static extern int GetPreloadedHActID(int index);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONHACTMANAGER_UNLOAD_HACT", CallingConvention = CallingConvention.Cdecl)]
        public static extern void UnloadHAct(int index);

        public static string GetPreloadedHActName(int index) => Marshal.PtrToStringAnsi(ActionHActManager_GetPreloadedHActName(index));

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONHACTMANAGER_GET_PLAYING_HACT", CallingConvention = CallingConvention.Cdecl)]
        public static extern IntPtr GetPlayingHAct();

    }
}
