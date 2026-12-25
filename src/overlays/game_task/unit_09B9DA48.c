/* unit_09B9DA48: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9DA48_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

extern void func_08865F24(UnkObj_A *, Vec *, s16);

void func_09B9DA48_game_task(Unk09C18FD0_502C *p, UnkObj_A *o) {
    Vec a;
    Vec b;

    func_08865F24(o, &a, 6);
    func_08865F24(o, &b, 9);
    p->unk40[0] = (a.x + b.x) / 2.0f;
    if (p->unkD == 1) {
        p->unk40[1] = 20.0f * p->unkA0[0] + (a.y + b.y) / 2.0f;
    } else {
        p->unk40[1] = 20.0f + (a.y + b.y) / 2.0f;
    }
    p->unk40[2] = (a.z + b.z) / 2.0f;
    p->unk90[0] = o->unk1F0;
    p->unk90[1] = o->unk1F4;
    p->unk90[2] = o->unk1F8;
}
