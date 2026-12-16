#pragma once
#include "common.h"
#include "CActionBase.h"

struct CHAct
{
    void* vtable;
    int state;
    unsigned int flags;
};

struct HActEntry 
{
public:
    int id;
    unsigned int idk;
    CHAct* hact;
    pxd_hash name;
    HActEntry* next;
};

class CActionHActManager : CActionBase
{
public:
    int32_t lastPreloadID; //0x0160
    char pad_0164[4]; //0x0164
    HActEntry* lists[3]; //0x0168

    CHAct* GetPlayingHAct() const
    {
        if (lists[1] == nullptr)
            return nullptr;

        return lists[1]->hact;
    }

    HActEntry* GetPreloadedHActByIndex(int index)
    {
        if (index < 0)
            return nullptr;

        for (auto* head : lists)
        {
            for (auto* entry = head; entry != nullptr; entry = entry->next)
            {
                if (index == 0)
                    return entry;

                --index;
            }
        }

        return nullptr;
    }

    int GetPreloadedHActCount()
    {
        int count = 0;
        
        for (auto* head : lists)
        {
            for (auto* entry = head; entry != nullptr; entry = entry->next)
                ++count;
        }

        return count;
    }
    
    static void UnloadHAct(int ID);
};