using OELibrary.Unsafe;
using System;
using System.Collections.Generic;
using System.Linq;
using System.Runtime.InteropServices;
using System.Text;
using System.Threading.Tasks;

namespace OELibrary
{
    public static class Save
    {
        private delegate int GetSaveHeaderValue();
        private static GetSaveHeaderValue _GetSaveHeaderValueFunc;

        static Save()
        {
            //this is so ass holy shit
            //TODO: Move this to an export in SequenceManager, this value is stored at 0x6D4 in mission data
            //_GetSaveHeaderValueFunc = Marshal.GetDelegateForFunctionPointer<GetSaveHeaderValue>(CPP.PatternSearch("48 8B 05 ? ? ? ? 48 8B 48 50 8B 81 D4 06 00 00"));
        }

        public static int CurrentChapter
        {
            get
            {
                return GetCurrentChapterID();
            }
        }

        private static int m_yk1FirstChapterStateGroup = 9;
        private static int[] m_yk1ChapterCompletionStates = { 53, 28, 37, 31, 24, 41, 40, 25, 8, 23, 44, 10, 22 };

        private static int GetCurrentChapterID()
        {
            if (!OE.IsYK1() || SequenceManager.MissionID == MissionID.ULTIMATE_BATTLE)
            {
                int value = SequenceManager.SaveHeaderValues;
                return BitConverter.GetBytes(value)[2];
            }

            //padv
            if (ScenarioStateManager.CheckState(1, 17) || ScenarioStateManager.CheckState(5, 3))
                return m_yk1ChapterCompletionStates.Length;

            for (int i = 0; i < m_yk1ChapterCompletionStates.Length; i++)
            {
                int stateGroup = m_yk1FirstChapterStateGroup + i;
                
                if (ScenarioStateManager.CheckState(stateGroup, 0) && ScenarioStateManager.CheckState(stateGroup, m_yk1ChapterCompletionStates[i], false))
                    return i;
            }

            return 0;
        }
    }
}
