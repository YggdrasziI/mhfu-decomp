/* unit_09ABF850: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABF850_lobby_task.
 */
#include "unk_objects.h"
#include "unk_classes.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_09ABD3B8_lobby_task(Unk089BB034 *, s32, u16);
extern void func_09ABEBF0_lobby_task(Unk089BB034 *, s32);

void func_09ABF850_lobby_task(Unk089BB034 *o) {
    Unk089BB034_4E0 *path = o->unk4E0;
    Unk089BB034_4E0 *pt;

    if (path != 0) {
        pt = &path[o->unk4D6];
        o->unk200.x = pt->x;
        o->unk200.y = pt->y;
        o->unk200.z = pt->z;
        func_09ABEBF0_lobby_task(o, 1);
    } else {
        func_09ABD3B8_lobby_task(o, 0, 0x66);
    }
}
