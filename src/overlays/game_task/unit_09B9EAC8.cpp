/* unit_09B9EAC8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9EAC8_game_task.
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

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09B9EAC8_game_task(Unk09C18FD0_502C *p, Unk09AC46B0 *o, s32 arg2, u16 arg3, f32 arg4);
}

void func_09B9EAC8_game_task(Unk09C18FD0_502C *p, Unk09AC46B0 *o, s32 arg2, u16 arg3, f32 arg4) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 0x33;
    p->unkD = arg2;
    p->unk15 = o->unk1E6;
    p->unkF = o->unk1E9;
    p->unk10 = o;
    p->unk66 = o->unk1F4;
    p->unk18 = o->unk29A;
    p->unk75 = 0;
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
    *(u16 *)((char *)p + 0xF4) = arg3;
    *(f32 *)((char *)p + 0xF0) = arg4;
    *(u16 *)((char *)p + 0xF6) = 0;
}
