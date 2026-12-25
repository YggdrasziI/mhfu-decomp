/* unit_09B92B20: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B92B20_game_task.
 * Sets up the object at p (type 0x21) from o and links it at the list head.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09B92B20_game_task(Unk09C18FD0_502C *p, UnkObj_A *o, u8 arg2, u8 arg3);
}

void func_09B92B20_game_task(Unk09C18FD0_502C *p, UnkObj_A *o, u8 arg2, u8 arg3) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 0x21;
    p->unkD = arg2;
    p->unk8B = arg3;
    p->unk10 = o;
    p->unkF = o->unk1E9;
    p->unk15 = o->unk1E6;
    p->unk66 = o->unk1F4;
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
