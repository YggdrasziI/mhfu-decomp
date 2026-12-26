/* unit_09B72E88: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B72E88_game_task.
 * Sets up the object at p (type 7) from o and links it at the list head.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09B72E88_game_task(Unk09C18FD0_502C *p, UnkObj_A *o, f32 *v, u8 arg3);
}

static inline void vec4_copy(f32 *dst, f32 *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09B72E88_game_task(Unk09C18FD0_502C *p, UnkObj_A *o, f32 *v, u8 arg3) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 7;
    p->unkD = arg3;
    p->unk15 = o->unk1E6;
    p->unkF = o->unk1E9;
    p->unkC2 = o->unk324;
    p->unk10 = o;
    p->unk66 = o->unk1F4;
    vec4_copy((f32 *)(&p->unk40), v);
    p->unk90[0] = o->unk1F0;
    p->unk90[1] = o->unk1F4;
    p->unk90[2] = o->unk1F8;
    switch (p->unkD) {
    case 5:
    case 6:
        *(f32 *)((char *)p + 0xD4) = o->unk220.x;
        break;
    }
    o->unk33D = 0;
    o->unk3F8 = 0;
    g = D_09C18FD0_game_task;
    n = g->unk502C;
    if (n == 0) {
        g->unk502C = p;
    } else {
        p->unk4 = n;
        p->unk8 = 0;
        g->unk502C->unk8 = p;
        g->unk502C = p;
    }
    g->unk5030 = p;
    g->unk5034 += 1;
}
