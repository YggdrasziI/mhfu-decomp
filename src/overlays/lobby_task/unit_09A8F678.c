#include "unk_lobby_parts.h"
/* unit_09A8F678: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F678_lobby_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

static inline s32 addr_cmp(Unk09B22D70_A780_20_14 *a, Unk09B22D70_A780_20_14 *b) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (b->unk0.unk0[i] < a->unk0.unk0[i]) {
            return -1;
        }
        if (a->unk0.unk0[i] < b->unk0.unk0[i]) {
            return 1;
        }
    }
    return 0;
}

Unk09B22D70_A780_20 *func_09A8F678_lobby_task(Unk09B22D70_A780 *o) {
    Unk09B22D70_A780_20_14 *addr;
    s32 i;

    addr = (Unk09B22D70_A780_20_14 *)o->unk1C;
    for (i = 0; i < 4; i++) {
        Unk09B22D70_A780_20 *r = &o->unk20[i];
        if (addr_cmp(addr, &r->unk14) == 0) {
            o->unk2 = i;
            return &o->unk20[i];
        }
    }
    return 0;
}
