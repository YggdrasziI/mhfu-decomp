/* unit_088DDE20: 0x088DDE20-0x088DDF10 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088DD8A8 and unit_088DDF10.
 *
 * Copies the loaded resource of id `arg1 + 0x17DF` (searched in entries
 * 0x16-0x19) into the first free entry from `9 + n`, n being the number of
 * slots counted from D_08A62C7C (func_088DDCF4, tail call).
 *
 * The id is computed inside the loop body and narrowed by a separate
 * `id &= 0xFFFF;`: the original masks it after the loop set-up.
 *
 * C++ with `#pragma exceptions off` for the tail call. Optimized for
 * speed, as unit_088DD8A8.
 */
#include "unk_files.h"
#include "unk_quest.h"
#pragma optimize_for_size off
#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

extern void func_088DDCF4(Unk09A4F0D0 *, s32, s32);

static inline s32 slot_count(void) {
    Unk08A62C7C *g = D_08A62C7C;
    s32 n = 0;

    if (g->unk768[0].unk1E > 0) {
        n++;
    }
    if (g->unk768[1].unk1E > 0) {
        if (g->unk768[0].unk14[0] != g->unk768[1].unk14[0]) {
            n++;
        }
    }
    return n;
}

void func_088DDE20(Unk09A4F0D0 *arg0, u8 arg1) {
    Unk09A4F0D0_0 *e;
    s32 i;
    s32 k;

    e = &arg0->unk0[0x16];
    for (i = 0; i < 4; i++, e++) {
        if (e->unk0 & 2) {
            u32 id = arg1 + 0x17DF;

            id &= 0xFFFF;
            if (e->unk2 == id) {
                break;
            }
        }
    }
    e = &arg0->unk0[slot_count() + 9];
    for (k = slot_count(); k < 4; k++, e++) {
        if (!(e->unk0 & 3)) {
            break;
        }
    }
    func_088DDCF4(arg0, k + 9, i + 0x16);
}
}
