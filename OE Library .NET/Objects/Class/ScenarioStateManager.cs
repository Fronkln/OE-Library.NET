using System;
using System.Runtime.InteropServices;

namespace OELibrary
{
    public static class ScenarioStateManager
    {
        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_SCENARIOSTATEMANAGER_CHECK_STATE", CallingConvention = CallingConvention.Cdecl)]
        public static extern bool CheckState(int stateGroup, int state, bool unknown = true);
    }
}
