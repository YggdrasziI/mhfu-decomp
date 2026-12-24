/* unit_09D1A298: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A298_em55.
 * Sets up the object at p from the source o, then links p at the head of the
 * list at +0x502C of D_09C18FD0 (+0x5030 last added, +0x5034 count).
 * Offsets are raw.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0;

void func_09D1A298_em55(Unk09C18FD0_502C *p, char *o, s32 arg2)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 0x1F;
    p->unkD = arg2;
    p->unk15 = *(u16 *)(o + 0x1E6);
    p->unkF = *(u8 *)(o + 0x1E9);
    p->unkC2 = *(u16 *)(o + 0x324);
    p->unk10 = o;
    p->unk66 = *(s32 *)(o + 0x1F4);
    p->unk40[0] = *(f32 *)(o + 0x200);
    p->unk40[1] = *(f32 *)(o + 0x204);
    p->unk40[2] = *(f32 *)(o + 0x208);
    p->unk90[0] = *(s32 *)(o + 0x1F0);
    p->unk90[1] = *(s32 *)(o + 0x1F4);
    p->unk90[2] = *(s32 *)(o + 0x1F8);
    *(u8 *)(o + 0x33D) = 0;
    *(u8 *)(o + 0x3F8) = 0;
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
