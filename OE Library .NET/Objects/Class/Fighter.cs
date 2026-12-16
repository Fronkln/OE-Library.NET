using System;
using System.Runtime.InteropServices;

namespace OELibrary
{
    public class Fighter : Human
    {
        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_FIGHTER_GET_INPUT_LISTENER", CallingConvention = CallingConvention.Cdecl)]
        internal static extern IntPtr OELib_Fighter_GetInputListener(IntPtr fighter);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_FIGHTER_GETTER_DISPOSE_INFO", CallingConvention = CallingConvention.Cdecl)]
        internal static extern IntPtr OELib_Fighter_Getter_DisposeInfo(IntPtr fighter);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_FIGHTER_GETTER_BATTLE_STATUS", CallingConvention = CallingConvention.Cdecl)]
        internal static extern IntPtr OELib_Fighter_Getter_BattleStatus(IntPtr fighter);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_FIGHTER_GETTER_FIGHTERMODEMANAGER", CallingConvention = CallingConvention.Cdecl)]
        internal static extern IntPtr OELib_Fighter_Getter_FighterModeManager(IntPtr fighter);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_FIGHTER_GETTER_INDEX", CallingConvention = CallingConvention.Cdecl)]
        internal static extern int OELib_Fighter_Getter_Index(IntPtr fighter);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_FIGHTER_GETTER_FUID", CallingConvention = CallingConvention.Cdecl)]
        internal static extern int OELib_Fighter_Getter_FUID(IntPtr fighter);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_FIGHTER_GETTER_INPUT_FLAGS", CallingConvention = CallingConvention.Cdecl)]
        internal static extern int OELib_Fighter_Getter_InputFlags(IntPtr fighter);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_FIGHTER_SETTER_INPUT_FLAGS", CallingConvention = CallingConvention.Cdecl)]
        internal static extern void OELib_Fighter_Setter_InputFlags(IntPtr fighter, int flags);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_FIGHTER_IS_DEAD", CallingConvention = CallingConvention.Cdecl)]
        [return: MarshalAs(UnmanagedType.U1)]
        internal static extern bool OELib_Fighter_IsDead(IntPtr fighter);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_FIGHTER_IS_NPC", CallingConvention = CallingConvention.Cdecl)]
        [return: MarshalAs(UnmanagedType.U1)]
        internal static extern bool OELib_Fighter_IsNpc(IntPtr fighter);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_FIGHTER_IS_ENEMY", CallingConvention = CallingConvention.Cdecl)]
        [return: MarshalAs(UnmanagedType.U1)]
        internal static extern bool OELib_Fighter_IsEnemy(IntPtr fighter);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_FIGHTER_GET_HEALTH_PERCENTAGE", CallingConvention = CallingConvention.Cdecl)]
        internal static extern float OELib_Fighter_GetHealthPercentage(IntPtr fighter);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_FIGHTER_EQUIP_REACTOR", CallingConvention = CallingConvention.Cdecl)]
        internal static extern void OELib_Fighter_EquipReactor(IntPtr fighter, int reactorID, EquipHandID handID);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_FIGHTER_LOAD_VOICER_RESOURCES", CallingConvention = CallingConvention.Cdecl)]
        internal static extern void OELib_Fighter_LoadVoicerResources(IntPtr fighter);


        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_FIGHTER_CLEAR_BATTLE_STATE", CallingConvention = CallingConvention.Cdecl)]
        internal static extern void OELib_Fighter_ClearBattleState(IntPtr fighter);

        public FighterBattleStatus BattleStatus
        {
            get
            {
                return new FighterBattleStatus() { Pointer = OELib_Fighter_Getter_BattleStatus(Pointer) };
            }
        }

        public DisposeInfo Dispose
        {
            get
            {
                IntPtr dispInf = OELib_Fighter_Getter_DisposeInfo(Pointer);

                if (dispInf == IntPtr.Zero)
                    return new DisposeInfo();

                DisposeInfo informat = Marshal.PtrToStructure<DisposeInfo>(dispInf);
                return informat;
            }
        }

        //Deprecated, redirects to Human.GetFighterIndex
        public int Index
        {
            get
            {
                return GetFighterIndex();
            }
        }

        public int FUID
        {
            get
            {
                return OELib_Fighter_Getter_FUID(Pointer);
            }
        }

        public int InputFlags
        {
            get
            {
                return OELib_Fighter_Getter_InputFlags(Pointer);
            }
            set
            {
                OELib_Fighter_Setter_InputFlags(Pointer, value);
            }
        }
        public FighterModeManager ModeManager
        {
            get
            {
                return new FighterModeManager() { Pointer = OELib_Fighter_Getter_FighterModeManager(Pointer) };
            }
        }

        public InputDeviceListener GetInputListener()
        {
            return new InputDeviceListener() { Pointer = OELib_Fighter_GetInputListener(Pointer) };
        }

        public bool IsDead()
        {
            return OELib_Fighter_IsDead(Pointer);
        }

        public bool IsEnemy()
        {
            return OELib_Fighter_IsEnemy(Pointer);
        }

        public bool IsNpc()
        {
            return OELib_Fighter_IsNpc(Pointer);
        }

        public float GetHealthPercentage()
        {
            return OELib_Fighter_GetHealthPercentage(Pointer);
        }

        public void EquipReactor(int reactorID, EquipHandID handID)
        {
            OELib_Fighter_EquipReactor(Pointer, reactorID, handID);
        }

        public void LoadVoicerResources()
        {
            OELib_Fighter_LoadVoicerResources(Pointer + 0x1360); //this function does NOT take fighter as argument
        }

        public void ClearBattleState()
        {
            OELib_Fighter_ClearBattleState(Pointer);
        }
    }
}
