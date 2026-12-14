using System;
using System.Runtime.InteropServices;

namespace OELibrary
{
    public class Human : RenderableEntity
    {
        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_HUMAN_GETTER_MOTION", CallingConvention = CallingConvention.Cdecl)]
        internal static extern IntPtr OELib_Human_GetMotion(IntPtr ent);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_HUMAN_IS_PLAYER", CallingConvention = CallingConvention.Cdecl)]
        [return:MarshalAs(UnmanagedType.U1)]
        internal static extern bool OELib_Human_IsPlayer(IntPtr ent);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_HUMAN_GET_FIGHTER_INDEX", CallingConvention = CallingConvention.Cdecl)]
        internal static extern int OELib_Human_GetFighterIndex(IntPtr ent);

        public HumanMotion Motion { get { return new HumanMotion() { Pointer = OELib_Human_GetMotion(Pointer) }; } }
        public bool IsPlayer() => OELib_Human_IsPlayer(Pointer);
        public int GetFighterIndex() => OELib_Human_GetFighterIndex(Pointer);
        public bool IsFighter() => GetFighterIndex() != -1;


        public ReactiveObject GetEquippedReactiveObject(EquipHandID slot)
        {
            return GetModule<HumanEquipModule>(EntityModuleID.HumanEquip).GetEquippedReactiveObject(slot);
        }
    }
}
