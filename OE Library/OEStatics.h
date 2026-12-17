#pragma once
#include <cstdint>
#include <Windows.h>
#include "common.h"
#include "PatternScan.h"

class CActionManager;
class CSequenceManager;
class CScenarioManager;
class CScenarioStateManager;
class CActionCameraManager;
class CActionReactorManager;
class CActionFighterManager;
class CActionHActManager;
class CActionHActCHPManager;
class CActionParticleManager;
class CActionCCCManager;
class CActionMotionManager;
class CActionBattleManager;
class CActionSkillManager;
class CActEntityManager;

class OEStatics
{
public:
    static CActionManager** ActionManager;
    static CSequenceManager** SequenceManager;
    static CScenarioManager** ScenarioManager;
    static CScenarioStateManager** ScenarioStateManager;
    static CActionCameraManager** ActionCameraManager;
    static CActionReactorManager** ActionReactorManager;
    static CActionFighterManager** ActionFighterManager;
    static CActionHActManager** ActionHActManager;
    static CActionHActCHPManager** ActionHActCHPManager;
    static CActionParticleManager** ActionParticleManager;
    static CActionCCCManager** ActionCCCManager;
    static CActionMotionManager** ActionMotionManager;
    static CActionBattleManager** ActionCtrlTypeManager;
    static CActionSkillManager** ActionSkillManager;
    static CActEntityManager** ActionEntityManager;

    static void DoOffsets()
    {
#if Y0
        DoOffsetsY0();
#endif

#if YK1 && !YK1R
        DoOffsetsYK1();
#endif

#if YK1R
        DoOffsetsYK1R();
#elif !NEXT_GEN
        ActionManager = (CActionManager**)(resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? E8 ? ? ? ? B9 ? ? ? ? E8 ? ? ? ? 48 89 44 24 38 48 85 C0 74 ? 48 8B C8 E8 ? ? ? ? EB ?")));
        SequenceManager = (CSequenceManager**)resolve_relative_addr(PatternScan("48 8B 05 ? ? ? ? 4C 8B 0F"));
        ScenarioManager = (CScenarioManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? 45 33 C9 45 8D 41 ? E8 ? ? ? ? 8B 4B"));
        ScenarioStateManager = (CScenarioStateManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? E8 ? ? ? ? B9 ? ? ? ? 85 C0"));
        ActionCameraManager = (CActionCameraManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? E8 ? ? ? ? 0F 57 D2 BA ? ? ? ? 48 8D 4C 24 40"));
        ActionReactorManager = (CActionReactorManager**)resolve_relative_addr(PatternScan("4C 8B 35 ? ? ? ? 4D 85 F6 74 ? 48 89 74 24 50"));
        ActionFighterManager = (CActionFighterManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? BA ? ? ? ? E8 ? ? ? ? 48 8B 0D ? ? ? ? BA ? ? ? ? 48 81 C1 ? ? ? ?"));
        ActionHActManager = (CActionHActManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? 41 8B D9 41 8B F8 E8"));
        ActionHActCHPManager = (CActionHActCHPManager**)resolve_relative_addr(PatternScan("48 8B 05 ? ? ? ? 48 8B 0D ? ? ? ? 4D 89 73 E0"));
        ActionParticleManager = (CActionParticleManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? 48 85 C9 74 ? 8B 84 24 80 00 00 00"));
        ActionCCCManager = (CActionCCCManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? 48 85 C9 74 ? E8 ? ? ? ? 85 C0 0F 84 ? ? ? ? E8 ? ? ? ? 85 C0"));
        ActionMotionManager = (CActionMotionManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? E8 ? ? ? ? 8B 44 24"));
        ActionCtrlTypeManager = (CActionBattleManager**)resolve_relative_addr(PatternScan("48 89 1D ? ? ? ? 33 D2 41 B8"));
        ActionEntityManager = (CActEntityManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? E9 ? ? ? ? 8B 91"));
        ActionSkillManager = (CActionSkillManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? 48 8B DA 8B 50"));
#endif
#if Y0DC
        ActionManager = (CActionManager**)(resolve_relative_addr(PatternScan("48 8B 05 ? ? ? ? 4C 8B A4 24 ? ? ? ? 48 8B B4 24")));
        SequenceManager = (CSequenceManager**)resolve_relative_addr(PatternScan("48 8B 05 ? ? ? ? 48 8B 40 ? 8B 80 ? ? ? ? 48 8B 5C 24"));
        ActionCameraManager = (CActionCameraManager**)resolve_relative_addr(PatternScan("48 8B 35 ? ? ? ? 44 8B CF"));

        ActionFighterManager = (CActionFighterManager**)resolve_relative_addr(PatternScan("48 8B 05 ? ? ? ? C6 80 ? ? ? ? ? E9 ? ? ? ? 83 F9"));
        ActionHActCHPManager = (CActionHActCHPManager**)resolve_relative_addr(PatternScan("48 8B 35 ? ? ? ? 49 8B F8"));
        ActionParticleManager = (CActionParticleManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? 4C 8B FD"));
        ActionCCCManager = (CActionCCCManager**)resolve_relative_addr(PatternScan("48 8B 05 ? ? ? ? 48 8B D9 48 85 C0 74 ? 48 83 B8 ? ? ? ? ? 74 ? 48 8B 89"));
#endif
    }

    static void DoOffsetsY0()
    {

    }

    static void DoOffsetsYK1()
    {
    }

#if YK1R
    static void DoOffsetsYK1R()
    {
        ActionManager = (CActionManager**)(resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? E8 ? ? ? ? B9 20 00 00 00 E8 ? ? ? ? 48 89 44 24 30 48 85 C0 74 ? 48 8B C8")));
        SequenceManager = (CSequenceManager**)resolve_relative_addr(PatternScan("48 8B 05 ? ? ? ? 48 85 C0 74 ? 48 8B 40 50 48 63 88 20 07 00 00"));
        ScenarioManager = (CScenarioManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? E8 ? ? ? ? 45 33 C9 45 33 C0 33 D2 48 8D 4C 24 70"));
        ScenarioStateManager = (CScenarioStateManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? E8 ? ? ? ? B9 ? ? ? ? 85 C0"));
        ActionCameraManager = (CActionCameraManager**)resolve_relative_addr(PatternScan("48 89 1D ? ? ? ? 48 C7 83 48 0D 00 00 FF FF FF FF"));
        ActionReactorManager = (CActionReactorManager**)resolve_relative_addr(PatternScan("4C 8B 35 ? ? ? ? 4D 85 F6 74 ? 48 89 74 24 50"));
        ActionFighterManager = (CActionFighterManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? BA ? ? ? ? E8 ? ? ? ? 48 8B 0D ? ? ? ? BA ? ? ? ? 48 81 C1 ? ? ? ?"));
        ActionHActManager = (CActionHActManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? E8 ? ? ? ? 48 85 C0 74 ? F3 0F 10 80 4C 03 00 00"));
        ActionHActCHPManager = (CActionHActCHPManager**)resolve_relative_addr(PatternScan("48 89 1D ? ? ? ? 48 8D 8B 68 01 00 00"));
        ActionParticleManager = (CActionParticleManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? 48 85 C9 74 ? 8B 84 24 80 00 00 00"));
        ActionCCCManager = (CActionCCCManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? 48 85 C9 74 ? E8 ? ? ? ? 85 C0 0F 84 ? ? ? ? E8 ? ? ? ? 85 C0"));
        ActionMotionManager = (CActionMotionManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? E8 ? ? ? ? 8B 44 24"));
        ActionCtrlTypeManager = (CActionBattleManager**)resolve_relative_addr(PatternScan("48 89 1D ? ? ? ? 33 D2 41 B8"));
        ActionEntityManager = (CActEntityManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? E9 ? ? ? ? 8B 91"));
        ActionSkillManager = (CActionSkillManager**)resolve_relative_addr(PatternScan("48 8B 0D ? ? ? ? 48 85 C9 74 ? 48 8D 53 50 48 89 7C 24 30"));
    }
#endif
};