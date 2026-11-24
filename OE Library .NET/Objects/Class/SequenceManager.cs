using System;
using System.Runtime.InteropServices;

namespace OELibrary
{
    public static class SequenceManager
    {
        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_SEQUENCEMANAGER_GETTER_CURRENT_MISSION", CallingConvention = CallingConvention.Cdecl)]
        internal static extern int OELib_ActionSequenceManager_Getter_CurrentMission();

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_SEQUENCEMANAGER_GETTER_CURRENT_STAGE", CallingConvention = CallingConvention.Cdecl)]
        internal static extern int OELib_ActionSequenceManager_Getter_CurrentStage();

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_SEQUENCEMANAGER_GETTER_CURRENT_MISSION_STATE", CallingConvention = CallingConvention.Cdecl)]
        internal static extern int OELib_ActionSequenceManager_Getter_CurrentMissionPhase();

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_SEQUENCEMANAGER_GETTER_SAVE_HEADER_VALUES", CallingConvention = CallingConvention.Cdecl)]
        internal static extern int OELib_ActionSequenceManager_Getter_SaveHeaderValues();

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_SEQUENCEMANAGER_GETTER_CURRENT_MISSION_RAW_DATA", CallingConvention = CallingConvention.Cdecl)]
        public static extern IntPtr GetCurrentMissionRawData();

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_SEQUENCEMANAGER_GETTER_NEXT_MISSION_RAW_DATA", CallingConvention = CallingConvention.Cdecl)]
        public static extern IntPtr GetNextMissionRawData();


        public static int MissionID { get { return OELib_ActionSequenceManager_Getter_CurrentMission(); } }
        public static int StageID { get { return OELib_ActionSequenceManager_Getter_CurrentStage(); } }
        public static int Phase { get { return OELib_ActionSequenceManager_Getter_CurrentMissionPhase(); } }

        public static int SaveHeaderValues { get { return OELib_ActionSequenceManager_Getter_SaveHeaderValues(); } }


        public static bool IsBattle()
        {
            int mission = MissionID;
#warning TODO: there are probably more battle missions than these;
            return mission == 400 || mission == 401 || mission == 407 || mission == 408 || mission == 413;
        }
    }
}
