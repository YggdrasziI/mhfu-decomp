/* unit_09ABEBF0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABEBF0_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Point {
    f32 x, y, z;
    s32 next;
    s32 time;
} Point;

extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);

void func_09ABEBF0_lobby_task(UnkObj_A *o, s32 step) {
    Point *pt;
    s32 next;

    *(s16 *)&o->pad4D4[2] += (s8)step;
    pt = &(*(Point **)&o->pad4D4[12])[*(s16 *)&o->pad4D4[2]];
    if (pt->next == -1) {
        *(s16 *)&o->pad4D4[2] = 0;
        pt = &(*(Point **)&o->pad4D4[12])[*(s16 *)&o->pad4D4[2]];
    }
    next = pt->next;
    if ((u8)next != o->unk299) {
        func_09ABD3B8_lobby_task(o, 0, next);
    }
    if (step != 0) {
        *(s32 *)&o->pad4D4[8] = 0;
    }
}
