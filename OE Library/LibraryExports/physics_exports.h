#pragma once
#include "defines.h"
#include "Class/physics.h"


extern "C"
{
    OE_LIBRARY_EXPORT inline void OE_LIB_PHYSICS_RAYCAST(
        int* is_hit, float* start, float* end, float* in_hitpos, int mask)
    {
        __m128 alignedStart = _mm_loadu_ps(start);
        __m128 alignedEnd = _mm_loadu_ps(end);

        __m128 hit_pos = physics::raycast(is_hit, &alignedStart, &alignedEnd, mask, nullptr, 0);
        if (in_hitpos)
            _mm_storeu_ps(in_hitpos, hit_pos);
    }
}