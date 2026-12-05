using System;
using System.Runtime.InteropServices;

namespace OELibrary
{
    public static class ActionEntityManager
    {
        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ACTENTITYMANAGER_GET_ENTITY_BY_UID", CallingConvention = CallingConvention.Cdecl)]
        internal static extern IntPtr OELib_ActionFighterManager_GetEntityByUID(int uid);

        public static Entity GetEntityByUID(int uid)
        {
            return GetEntityByUID<Entity>(uid);
        }

        public static T GetEntityByUID<T>(int uid) where T : Entity, new()
        {
            return new T() { Pointer = OELib_ActionFighterManager_GetEntityByUID(uid) };
        }
    }
}
