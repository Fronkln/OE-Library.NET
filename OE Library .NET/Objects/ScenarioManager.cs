using System;
using System.Collections.Generic;
using System.Linq;
using System.Runtime.InteropServices;
using System.Text;
using System.Threading.Tasks;

namespace OELibrary
{
    public static class ScenarioManager
    {
        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_SCENARIOMANAGER_LOAD_SCENARIO", CallingConvention = CallingConvention.Cdecl)]
        public static extern void LoadScenario(uint scenarioID);

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_SCENARIOMANAGER_LOAD_PLAYER_POS", CallingConvention = CallingConvention.Cdecl)]
        public static extern void LoadPlayerPos(int playerPos, uint unk = 0);
    }
}
