using System;
using System.Runtime.InteropServices;

namespace OELibrary
{
    public static class ActionBattleManager
    {
        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONBATTLEMANAGER_GETTER_BATTLE_START_GMT", CallingConvention = CallingConvention.Cdecl)]
        internal static extern int OELib_ActionCtrlTypeManager_Getter_BattleStartGMT();

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONBATTLEMANAGER_GETTER_BATTLE_START_MTX", CallingConvention = CallingConvention.Cdecl)]
        internal static extern IntPtr OELib_ActionCtrlTypeManager_Getter_BattleStartMatrix();

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONBATTLEMANAGER_GETTER_BATTLE_PHASE", CallingConvention = CallingConvention.Cdecl)]
        public static extern BattlePhase GetBattlePhase();

        public static Matrix4x4 BattleStartTransform
        {
            get
            {
                return Marshal.PtrToStructure<Matrix4x4>(OELib_ActionCtrlTypeManager_Getter_BattleStartMatrix());
            }
        }

        public static int BattleStartGMT
        {
            get
            {
                return OELib_ActionCtrlTypeManager_Getter_BattleStartGMT();
            }
        }
    }
}
