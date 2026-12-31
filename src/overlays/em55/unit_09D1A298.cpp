/* unit_09D1A298: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A298_em55.
 * Sets up the object at p from the source o, then links p at the head of the
 * list at +0x502C of D_09C18FD0_game_task (+0x5030 last added, +0x5034 count).
 * Offsets are raw.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09D1A298_em55(Unk09C18FD0_502C *p, UnkObj_A *o, s32 arg2);
}

void func_09D1A298_em55(Unk09C18FD0_502C *p, UnkObj_A *o, s32 arg2)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 0x1F;
    p->unkD = arg2;
    p->unk15 = o->unk1E6;
    p->unkF = o->unk1E9;
    p->unkC2 = o->unk324[0];
    p->unk10 = o;
    p->unk66 = o->unk1F4;
    p->unk40.x = o->unk200.x;
    p->unk40.y = o->unk200.y;
    p->unk40.z = o->unk200.z;
    p->unk90[0] = o->unk1F0;
    p->unk90[1] = o->unk1F4;
    p->unk90[2] = o->unk1F8;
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
