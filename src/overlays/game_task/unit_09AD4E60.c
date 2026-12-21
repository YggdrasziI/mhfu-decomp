/* unit_09AD4E60: 0x09AD4E60-0x09AD4F08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD4E60_game_task.
 */

/* func_09AD4E60_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

#include "unk_records.h"

extern s32 D_09BC7F50_game_task[];
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u8 D_09BCCA8B_game_task[];

void func_09AD4E60_game_task(u8 *p) {
    s32 *d = D_09BC7F50_game_task;
    s32 v;
    s32 t;

    if (p[0x4B9] == 0) {
        v = d[2];
    } else {
        v = d[3];
    }
    t = *(s32 *)(p + 0x49C) - v;
    *(s32 *)(p + 0x49C) = t;
    if (t < 0) {
        *(s32 *)(p + 0x49C) = 0;
    }
    if (D_09BCCA8B_game_task[D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk152 * 8] != 0) {
        switch (p[0x52A]) {
        case 0:
            if (*(s32 *)(p + 0x49C) == 0) {
                p[0x52A] = 1;
                p[0x54A] = 1;
            }
            break;
        }
    }
}
