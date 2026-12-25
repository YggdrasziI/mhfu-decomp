/* unit_09D29DE0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29DE0_em15.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09D29DE0_em15: fills the object p from its owner o (type 0x10, kind
 * arg2, position) and links it at the tail of the list at D_09C18FD0+0x502C. */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;
void func_09D29DE0_em15(Unk09C18FD0_502C *p, UnkObj_A *o, s32 arg2);
}

void func_09D29DE0_em15(Unk09C18FD0_502C *p, UnkObj_A *o, s32 arg2)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 0x10;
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
    g = D_09C18FD0;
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
