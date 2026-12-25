/* unit_09B8F8E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8F8E8_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09B8F8E8_game_task(Unk09C18FD0_502C *p, UnkObj_A *o, s32 arg2);
}

static inline void link(Unk09C18FD0_502C *p) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    g = D_09C18FD0_game_task;
    n = g->unk502C;
    if (n == 0) {
        g->unk502C = (Unk09C18FD0_502C *)(char *)p;
    } else {
        ((Unk09C18FD0_502C *)(char *)p)->unk4 = n;
        ((Unk09C18FD0_502C *)(char *)p)->unk8 = 0;
        g->unk502C->unk8 = (Unk09C18FD0_502C *)(char *)p;
        g->unk502C = (Unk09C18FD0_502C *)(char *)p;
    }
    g->unk5030 = (Unk09C18FD0_502C *)(char *)p;
    g->unk5034 += 1;
}

void func_09B8F8E8_game_task(Unk09C18FD0_502C *p, UnkObj_A *o, s32 arg2) {
    p->unkC = 0x1B;
    p->unkD = arg2;
    p->unk15 = o->unk1E6;
    p->unkF = o->unk1E9;
    p->unkC2 = o->unk324;
    p->unk10 = o;
    switch (arg2) {
    case 9:
    case 0x12:
    case 0x14:
    case 0x1E:
        p->unk66 = o->unk1F4 + 0x8000;
        break;
    default:
        p->unk66 = o->unk1F4;
        break;
    }
    p->unk90[0] = o->unk1F0;
    p->unk90[1] = o->unk1F4;
    p->unk90[2] = o->unk1F8;
    o->unk33D = 0;
    link(p);
}
