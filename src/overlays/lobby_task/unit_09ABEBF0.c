/* unit_09ABEBF0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABEBF0_lobby_task.
 */
#include "unk_classes.h"
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern void func_09ABD3B8_lobby_task(Unk089BB034 *, s32, u16);

void func_09ABEBF0_lobby_task(Unk089BB034 *o, s32 step) {
    Unk089BB034_4E0 *pt;
    s32 next;

    o->unk4D6 += (s8)step;
    pt = &(o->unk4E0)[o->unk4D6];
    if (pt->unkC == -1) {
        o->unk4D6 = 0;
        pt = &(o->unk4E0)[o->unk4D6];
    }
    next = pt->unkC;
    if ((u8)next != o->unk299) {
        func_09ABD3B8_lobby_task(o, 0, next);
    }
    if (step != 0) {
        o->unk4DC = 0;
    }
}
