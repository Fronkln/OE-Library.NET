using System;
using System.Runtime.InteropServices;

namespace OELibrary
{
    public class Entity : EntityBase
    {
        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ENTITY_GET_CLASSNAME", CallingConvention = CallingConvention.Cdecl)]
        internal static extern IntPtr OELib_Entity_GetClassName(IntPtr ent);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ENTITY_GET_POSITION", CallingConvention = CallingConvention.Cdecl)]
        internal static extern Vector4 OELib_Entity_GetPosition(IntPtr ent);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ENTITY_WARP_TO_POSITION", CallingConvention = CallingConvention.Cdecl)]
        internal static extern void OELib_Entity_WarpToPosition(IntPtr ent, ref Vector4 pos);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_ENTITY_GET_MODULE", CallingConvention = CallingConvention.Cdecl)]
        internal static extern IntPtr OELib_Entity_GetModule(IntPtr ent, EntityModuleID id);


        public string ClassName { get; private set; }

        public Vector3 GetPosition()
        {
            return OELib_Entity_GetPosition(Pointer);
        }

        public void WarpToPosition(Vector3 pos)
        {
            Vector4 newPos = new Vector4(pos.x, pos.y, pos.z, 0);
            OELib_Entity_WarpToPosition(Pointer, ref newPos);
        }

        public EntityModule GetModule(EntityModuleID id)
        {
            return new EntityModule() { Pointer = OELib_Entity_GetModule(Pointer, id) };
        }

        public T GetModule<T>(EntityModuleID id) where T : EntityModule, new()
        {
            return new T() { Pointer = OELib_Entity_GetModule(Pointer, id) };
        }

        public T AsEntity<T>() where T : Entity, new()
        {
            return new T { Pointer = Pointer };
        }
    }
}
