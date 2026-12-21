/* unit_09A84A10: 0x09A84A10-0x09A84AF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A84A10_game_task.
 */

#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

#include "unk_records.h"

extern s32 D_09C121B0_game_task;
extern UnkRec1D0_A D_09BB89B0_game_task[];

static inline char *get_entry(s32 base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return *(char **)(i * 4 + base + 0x1220);
}

u8 func_09A84A10_game_task(char *p) {
    u8 r;
    s32 i;
    char *e;

    r = 0;
    for (i = 0; i < 20; i++) {
        e = get_entry(D_09C121B0_game_task, i);
        if (e == 0) {
            continue;
        }
        if ((s32)(*(u16 *)(p + 0x29A) == *(u16 *)(e + 0x29A)) == 1 && *(u8 *)(e + 0x298) != 5 &&
            *(u8 *)(e + 0x280) != 2 && *(u8 *)(e + 0x280) != 4 &&
            D_09BB89B0_game_task[*(u8 *)(e + 0x1E8)].unk14C[0] != -1) {
            r = 1;
            break;
        }
    }
    return r;
}
