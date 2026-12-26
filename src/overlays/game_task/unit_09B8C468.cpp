/* unit_09B8C468: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8C468_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u8 *D_09C05F38_game_task[];
extern u16 D_09C05F78_game_task[];
extern s8 D_09C05F8C_game_task[];
extern s16 func_088DA398(UnkObj_A *, u8);
extern void func_09B8C5F8_game_task(Unk09C18FD0_502C *, Unk09A652A0 *, u16, u8, u8, u8, s16);
void func_09B8C468_game_task(Unk09C18FD0_502C *o, Unk09A652A0 *owner, s16 kind);
}

void func_09B8C468_game_task(Unk09C18FD0_502C *o, Unk09A652A0 *owner, s16 kind) {
    u16 k;
    s16 s;
    u8 lv;
    u8 *p;
    s32 i;
    s8 *q;
    u16 *step;

    switch (kind) {
    default:
        k = 0;
        break;
    case 5:
        k = 1;
        break;
    case 6:
        k = 2;
        break;
    case 7:
        k = 3;
        break;
    case 8:
    case 9:
        k = 4;
        break;
    }
    lv = 0;
    s = func_088DA398(owner, 8);
    if (s < 0) {
        if (owner->unk322 % 100 < -s) {
            lv = 2;
        }
    } else if (owner->unk322 % 100 < s) {
        lv = 1;
    }
    p = D_09C05F38_game_task[kind];
    i = 4;
    q = D_09C05F8C_game_task;
    step = &D_09C05F78_game_task[k];
    for (; i >= 0; i--, q--, p++) {
        if (*p != 0x10) {
            func_09B8C5F8_game_task(o, owner, *q * *step, *p, i, lv, kind);
        }
    }
}
