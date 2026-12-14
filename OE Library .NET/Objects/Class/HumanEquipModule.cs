using System;
using System.Runtime.InteropServices;

namespace OELibrary
{ 
    public class HumanEquipModule : EntityModule
    {
        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_HUMANEQUIP_GET_EQUIPPED_REACTOR", CallingConvention = CallingConvention.Cdecl)]
        internal static extern IntPtr OELib_HumanEquip_GetEquippedReactor(IntPtr module, EquipHandID slot);

        public ReactiveObject GetEquippedReactiveObject(EquipHandID slot)
        {
            return new ReactiveObject() { Pointer = OELib_HumanEquip_GetEquippedReactor(Pointer, slot) };
        }
    }
}
