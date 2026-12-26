/* unit_09B80AF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B80AF8_game_task.
 */
/* Colour of a key table at t, interpolated per byte between the keys around
 * it (as func_088522CC, but nothing is written past the last key). */
#pragma optimize_for_size off

#include "unk_lists.h"

extern "C" {
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

void Unk089BD428::func_09B80AF8_game_task(Unk09C007D0 *p, s32 t, s32 *out) {
    s32 k, n;

    for (;;) {
        k = p->unk0;
        if (k == -1) break;
        if (t == k) {
            *out = p->unk4;
            return;
        }
        n = p[1].unk0;
        if (k < t && t < n) {
            float f = (float)(t - k) / (float)(n - k);
            u8 b0 = p->unk4 & 0xFF;
            u8 g0 = (p->unk4 >> 8) & 0xFF;
            u8 r0 = (p->unk4 >> 16) & 0xFF;
            u8 a0 = (p->unk4 >> 24) & 0xFF;
            u8 b1 = p[1].unk4 & 0xFF;
            u8 g1 = (p[1].unk4 >> 8) & 0xFF;
            u8 r1 = (p[1].unk4 >> 16) & 0xFF;
            u8 a1 = (p[1].unk4 >> 24) & 0xFF;
            *out = ((u8)((u8)a0 + (u8)(u32)(f * ((float)a1 - (float)a0))) << 24)
                 | (((u8)((u8)r0 + (u8)(u32)(f * ((float)r1 - (float)r0))) << 16)
                 | ((u8)((u8)b0 + (u8)(u32)(f * ((float)b1 - (float)b0)))
                 | ((u8)((u8)g0 + (u8)(u32)(f * ((float)g1 - (float)g0))) << 8)));
            return;
        }
        p++;
    }
}

}
