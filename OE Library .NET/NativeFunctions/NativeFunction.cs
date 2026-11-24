using System;
using System.Runtime.InteropServices;

namespace OELibrary.NET.NativeFunctions
{
    internal unsafe static class NativeFunction
    {

        public static void Init()
        {
            PhysicsNativeFunctions.Init();
        }
    }
}
