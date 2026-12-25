/* unit_08853ABC: 0x08853ABC-0x08853C88 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Speed setting (`#pragma optimize_for_size off`): needed to match.
 */
#include "unk_empty.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u8 D_0899D19B[];
extern Unk08A62C50 *D_08A62C50;
extern s16 func_08850EC4(Unk089CC438 *arg0);
extern void func_0885ACA0(Unk08A62C50 *, s32);

u16 func_08853ABC(Unk089CC438 *arg0, s32 id, u16 count, u16 slot) {
    Unk089CC438_4A0 *base;
    Unk089CC438_390 *e;
    u32 max;
    s32 n;
    s32 i;
    u32 diff;
    s16 *c;

    base = &arg0->unk4A0;
    n = func_08850EC4(arg0);
    max = D_0899D19B[(id & 0xFFFF) * 24];
    if (max != 0xFF) {
        max = 99;
    }
    if (max < count) {
        count = max;
    }
    if (max != 0xFF) {
        e = (Unk089CC438_390 *)base->unk2F88;
        if (slot != 0xFFFF && e[slot].unk0 == (u16)id) {
            diff = max - e[slot].unk2;
            c = &e[slot].unk2;
            if (diff >= count) {
                *c = *c + (s16)count;
                func_0885ACA0(D_08A62C50, id);
                return 0;
            }
            count -= (u16)diff;
            *c = max;
        }
        for (i = n; i != 0; i--, e++) {
            if (e->unk0 == (u16)id && (u32)e->unk2 < max) {
                diff = max - e->unk2;
                if (diff >= count) {
                    e->unk2 = e->unk2 + (s16)count;
                    func_0885ACA0(D_08A62C50, id);
                    return 0;
                }
                count -= (u16)diff;
                e->unk2 = max;
            }
        }
    }
    e = (Unk089CC438_390 *)base->unk2F88;
    for (; n != 0; n--, e++) {
        if (e->unk0 == 0) {
            e->unk0 = id;
            e->unk2 = count;
            func_0885ACA0(D_08A62C50, id);
            return 0;
        }
    }
    return count;
}
