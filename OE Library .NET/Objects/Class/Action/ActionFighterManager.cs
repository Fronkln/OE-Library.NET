using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;

namespace OELibrary
{
    [StructLayout(LayoutKind.Sequential)]
    public struct FighterDistanceEntry
    {
        public int FighterIndex;
        public float HorizontalDistanceSq;
    }

    public static class ActionFighterManager
    {
        private const int MaximumFighters = 63;

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONFIGHTERMANAGER_IS_FIGHTER_PRESENT", CallingConvention = CallingConvention.Cdecl)]
        [return: MarshalAs(UnmanagedType.U1)]
        internal static extern bool OELib_ActionFighterManager_IsFighterPresent(int index);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONFIGHTERMANAGER_SET_FIGHTER_PRESENT", CallingConvention = CallingConvention.Cdecl)]
        internal static extern void OELib_ActionFighterManager_SetFighterPresent(int index, bool present);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONFIGHTERMANAGER_IS_FIGHTER_ACTIVE", CallingConvention = CallingConvention.Cdecl)]
        [return: MarshalAs(UnmanagedType.U1)]
        internal static extern bool OELib_ActionFighterManager_IsFighterActive(int index);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONFIGHTERMANAGER_SET_FIGHTER_ACTIVE", CallingConvention = CallingConvention.Cdecl)]
        internal static extern void OELib_ActionFighterManager_SetFighterActive(int index, bool present);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONFIGHTERMANAGER_DESTROY_FIGHTER", CallingConvention = CallingConvention.Cdecl)]
        internal static extern void OELib_ActionFighterManager_DestroyFighter(int index);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_CACTIONFIGHTERMANAGER_GETFIGHTERBYINDEX", CallingConvention = CallingConvention.Cdecl)]
        internal static extern IntPtr OELib_ActionFighterManager_GetFighterByIndex(int index);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_CACTIONFIGHTERMANAGER_GETFIGHTERBYUID", CallingConvention = CallingConvention.Cdecl)]
        internal static extern IntPtr OELib_ActionFighterManager_GetFighterByUID(int index);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_CACTIONFIGHTERMANAGER_COLLECT_NEARBY_FIGHTERS_TO_FIGHTER", CallingConvention = CallingConvention.Cdecl)]
        private static extern int OELib_ActionFighterManager_CollectNearbyFightersToFighter(int fighterIndex, [Out] FighterDistanceEntry[] entries, int entryCapacity, int excludedTypeMask, int usePresentFighters, float maxHeightDelta);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONFIGHTERMANAGER_GET_PLAYER", CallingConvention = CallingConvention.Cdecl)]
        internal static extern IntPtr OELib_ActionFighterManager_GetPlayer();

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONFIGHTERMANAGER_SET_PLAYER", CallingConvention = CallingConvention.Cdecl)]
        internal static extern void OELib_ActionFighterManager_SetPlayer(int idx);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_CACTIONFIGHTERMANAGER_ADD_DISPOSE_FOR_SPAWN", CallingConvention = CallingConvention.Cdecl)]
        internal static extern int OELib_ActionFighterManager_AddDisposeForSpawn(IntPtr inf);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONFIGHTERMANAGER_ALLOW_FIGHTER_INPUT_UPDATE", CallingConvention = CallingConvention.Cdecl)]
        public static extern void AllowFighterInputUpdate(bool allow);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTIONFIGHTERMANAGER_SET_FIGHTER_DESTROY_FLAG", CallingConvention = CallingConvention.Cdecl)]
        public static extern void SetFighterDestroyFlag(int index, bool destroy);

        public static Fighter Player { get { return new Fighter() { Pointer = OELib_ActionFighterManager_GetPlayer() }; } }

        public static Fighter GetFighterByIndex(int index)
        {
            return new Fighter() { Pointer = OELib_ActionFighterManager_GetFighterByIndex(index) };
        }

        public static Fighter GetFighterByUID(int index)
        {
            return new Fighter() { Pointer = OELib_ActionFighterManager_GetFighterByUID(index) };
        }

        public static FighterDistanceEntry[] CollectNearbyFightersToFighter(int fighterIndex, int excludedTypeMask = 0, bool usePresentFighters = false, float maxHeightDelta = float.MaxValue)
        {
            // The native routine requires room to initialize every fighter slot.
            var entries = new FighterDistanceEntry[MaximumFighters];

            int count = OELib_ActionFighterManager_CollectNearbyFightersToFighter(fighterIndex, entries, entries.Length, excludedTypeMask, usePresentFighters ? 1 : 0, maxHeightDelta);

            if (count == 0)
                return new FighterDistanceEntry[0];

            Array.Resize(ref entries, count);

            return entries;
        }

        public static int AddDisposeForSpawn(DisposeInfo inf)
        {
            IntPtr ptr = inf.ToIntPtr();
            int idx = OELib_ActionFighterManager_AddDisposeForSpawn(ptr);
            Marshal.FreeHGlobal(ptr);

            return idx;
        }

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_CACTIONFIGHTERMANAGER_PROCESS_DISPOSE_QUEUE", CallingConvention = CallingConvention.Cdecl)]
        public static extern void ProcessDisposeQueue();

        public static Fighter[] GetFighters()
        {
            List<Fighter> fighters = new List<Fighter>();

            for (int i = 0; i < 64; i++)
                if (IsFighterPresent(i))
                    fighters.Add(GetFighterByIndex(i));

            return fighters.ToArray();
        }

        public static int[] GetFighterIDs()
        {
            List<int> ids = new List<int>();

            for (int i = 0; i < 64; i++)
                if (IsFighterPresent(i))
                    ids.Add(i);

            return ids.ToArray();
        }

        public static Enemy[] GetEnemies()
        {
            List<Enemy> fighters = new List<Enemy>();

            for (int i = 0; i < 64; i++)
                if (IsFighterPresent(i))
                {
                    var fighter = GetFighterByIndex(i);
                    var dispose = fighter.Dispose;

                    if (dispose.npcType != NPCType.Player && dispose.npcType != NPCType.Npc)
                        fighters.Add(new Enemy() { Pointer = fighter.Pointer });
                }

            return fighters.ToArray();
        }

        public static void SetPlayer(int fighterIdx)
        {
            OELib_ActionFighterManager_SetPlayer(fighterIdx);
        }

        public static bool IsFighterPresent(int index)
        {
            return OELib_ActionFighterManager_IsFighterPresent(index);
        }

        public static void SetFighterPresent(int index, bool present)
        {
            OELib_ActionFighterManager_SetFighterPresent(index, present);
        }

        public static bool IsFighterActive(int index)
        {
            return OELib_ActionFighterManager_IsFighterActive(index);
        }

        public static void SetFighterActive(int index, bool present)
        {
            OELib_ActionFighterManager_SetFighterActive(index, present);
        }

        public static void DestroyFighter(int index)
        {
            OELib_ActionFighterManager_DestroyFighter(index);
        }
    }
}
