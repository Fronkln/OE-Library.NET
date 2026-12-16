using System;
using System.Reflection;
using System.Runtime.InteropServices;

namespace OELibrary
{
    public static class SequenceManager
    {
        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_SEQUENCEMANAGER_GETTER_CURRENT_MISSION", CallingConvention = CallingConvention.Cdecl)]
        internal static extern int OELib_ActionSequenceManager_Getter_CurrentMission();

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_SEQUENCEMANAGER_GETTER_CURRENT_STAGE", CallingConvention = CallingConvention.Cdecl)]
        internal static extern int OELib_ActionSequenceManager_Getter_CurrentStage();

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_SEQUENCEMANAGER_GETTER_CURRENT_SCENARIO", CallingConvention = CallingConvention.Cdecl)]
        internal static extern int OELib_ActionSequenceManager_Getter_CurrentScenario();

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_SEQUENCEMANAGER_GETTER_CURRENT_MISSION_STATE", CallingConvention = CallingConvention.Cdecl)]
        internal static extern int OELib_ActionSequenceManager_Getter_CurrentMissionPhase();

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_SEQUENCEMANAGER_GETTER_SAVE_HEADER_VALUES", CallingConvention = CallingConvention.Cdecl)]
        internal static extern int OELib_ActionSequenceManager_Getter_SaveHeaderValues();

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_SEQUENCEMANAGER_GETTER_CURRENT_MISSION_RAW_DATA", CallingConvention = CallingConvention.Cdecl)]
        public static extern IntPtr GetCurrentMissionRawData();

        [DllImport("OE Library.dll", EntryPoint = "OE_LIB_SEQUENCEMANAGER_GETTER_NEXT_MISSION_RAW_DATA", CallingConvention = CallingConvention.Cdecl)]
        public static extern IntPtr GetNextMissionRawData();


        public static MissionID MissionID { get { return (MissionID)OELib_ActionSequenceManager_Getter_CurrentMission(); } }
        public static int StageID { get { return OELib_ActionSequenceManager_Getter_CurrentStage(); } }
        public static int Scenario { get { return OELib_ActionSequenceManager_Getter_CurrentScenario(); } }
        public static int Phase { get { return OELib_ActionSequenceManager_Getter_CurrentMissionPhase(); } }

        public static int SaveHeaderValues { get { return OELib_ActionSequenceManager_Getter_SaveHeaderValues(); } }


        public static bool IsBattle()
        {
            var mission = MissionID;
            return IsBattleMission(mission);
        }

        public static bool IsBattleMission(MissionID missionID)
        {
            return missionID == MissionID.BATTLE || missionID == MissionID.ULTIMATE_BATTLE || missionID == MissionID.TUTORIAL || missionID == MissionID.TOUGIJYO || missionID == MissionID.RANDOM_ENCOUNT;
        }
    }
}
