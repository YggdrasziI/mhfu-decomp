/* unit_09B8BEF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8BEF8_game_task.
 * Same code as func_09D29680_em14 (src/overlays/em14/unit_09D29680.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09B8BEF8_game_task(Unk09C18FD0_502C *p, Unk09AC46B0 *o, s32 arg2);
}

void func_09B8BEF8_game_task(Unk09C18FD0_502C *p, Unk09AC46B0 *o, s32 arg2)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 0x17;
    p->unkD = arg2;
    p->unk15 = o->unk1E6;
    p->unkF = o->unk1E9;
    p->unkC2 = o->unk324;
    p->unk10 = o;
    p->unk66 = o->unk1F4;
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
