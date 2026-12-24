/* unit_09ABF850: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABF850_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Point {
    f32 x, y, z;
    s32 next;
    s32 time;
} Point;

extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
extern void func_09ABEBF0_lobby_task(UnkObj_A *, s32);

void func_09ABF850_lobby_task(UnkObj_A *o) {
    Point *path = *(Point **)&o->pad4D4[12];
    Point *pt;

    if (path != 0) {
        pt = &path[*(s16 *)&o->pad4D4[2]];
        o->unk200 = pt->x;
        o->unk204 = pt->y;
        o->unk208 = pt->z;
        func_09ABEBF0_lobby_task(o, 1);
    } else {
        func_09ABD3B8_lobby_task(o, 0, 0x66);
    }
}
