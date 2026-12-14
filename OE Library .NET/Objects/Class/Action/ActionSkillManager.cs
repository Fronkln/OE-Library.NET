using System;
using System.Runtime.InteropServices;

namespace OELibrary
{
    public static class ActionSkillManager
    {
        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONSKILLMANAGER_IS_SKILL_UNLOCKED_ON_STYLE", CallingConvention = CallingConvention.Cdecl)]
        [return: MarshalAs(UnmanagedType.U1)]
        internal static extern bool OELib_ActionSkillManager_IsSkillUnlockedOnStyle(int skillID, int styleID);

        public static bool IsSkillUnlockedOnStyle(int skillID, int styleID)
        {
            return OELib_ActionSkillManager_IsSkillUnlockedOnStyle(skillID, styleID);
        }
    }
}
