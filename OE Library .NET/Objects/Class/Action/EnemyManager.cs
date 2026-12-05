using System;
using System.Runtime.InteropServices;

namespace OELibrary
{
    public static class EnemyManager
    {
        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_CENEMYMANAGER_GETTER_MAX_ATTACKERS", CallingConvention = CallingConvention.Cdecl)]
        internal static extern int OELib_EnemyManager_Getter_MaxAttackers();

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_CENEMYMANAGER_SETTER_MAX_ATTACKERS", CallingConvention = CallingConvention.Cdecl)]
        internal static extern void OELib_EnemyManager_Setter_MaxAttackers(int maxAttackers);

        public static int MaxAttackers
        {
            get => OELib_EnemyManager_Getter_MaxAttackers();
            set => OELib_EnemyManager_Setter_MaxAttackers(value);
        }

    }
}
