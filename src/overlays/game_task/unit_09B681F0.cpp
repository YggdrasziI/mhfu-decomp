/* unit_09B681F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B681F0_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_088D6A1C(UnkObj_A *, u8);
void func_09B681F0_game_task(Unk09C18FD0_502C *p, UnkObj_A *o, s32 arg2, s32 arg3);
}

static inline u8 flag_800(Unk09A652A0 *o) {
    return (o->unk111C & 0x800) != 0;
}

void func_09B681F0_game_task(Unk09C18FD0_502C *p, UnkObj_A *o, s32 arg2, s32 arg3)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 0;
    p->unkD = arg2;
    p->unk15 = o->unk1E6;
    p->unkC2 = o->unk324;
    p->unk10 = o;
    p->unkF = o->unk1E9;
    p->unk66 = o->unk1F4;
    p->unkD0 = o->unk322;
    p->unk8A = *(u8 *)((char *)o + 0x55C);
    p->unk8B = arg3;
    p->unk90[0] = o->unk1F0;
    p->unk90[1] = o->unk1F4;
    p->unk90[2] = o->unk1F8;
    p->unk90[3] = o->unk1FC;
    p->unk40.x = o->unk200.x;
    p->unk40.y = o->unk200.y;
    p->unk40.z = o->unk200.z;
    p->unk40.w = o->unk200.w;
    p->unk89 = 0;
    if ((u8)func_088D6A1C(o, 0xBD) == 1 && flag_800((Unk09A652A0 *)o) == 1) {
        p->unk89 = 1;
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
