using System;

namespace OELibrary
{
    public unsafe class InputDeviceSlot : UnmanagedObject
    {
        public int GetInputType()
        {
            if (OE.IsYK1() || OE.IsY0DC())
                return *(int*)(Pointer + 0x12A4);
            else
                return *(int*)(Pointer + 0x129C);
        }

        public void SetInputType(int type)
        {
            int* ptr;
            if (OE.IsYK1() || OE.IsY0DC())
                ptr = (int*)(Pointer + 0x12A4);
            else
                ptr = (int*)(Pointer + 0x129C);

            *ptr = type;
        }
    }
}
