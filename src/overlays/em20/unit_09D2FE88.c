/* unit_09D2FE88: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2FE88_em20.
 * Close to func_09D303B8_em82 (src/overlays/em82/unit_09D303B8.c), with a
 * type-dependent extra copy.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09C18FD0 *D_09C18FD0;

void func_09D2FE88_em20(Unk09C18FD0_502C *p, char *o, s32 arg2)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 0x11;
    p->unkD = arg2;
    p->unk15 = *(u16 *)(o + 0x1E6);
    p->unkF = *(u8 *)(o + 0x1E9);
    p->unkC2 = *(u16 *)(o + 0x324);
    p->unk10 = o;
    p->unk66 = *(s32 *)(o + 0x1F4);
    p->unk90[0] = *(s32 *)(o + 0x1F0);
    p->unk90[1] = *(s32 *)(o + 0x1F4);
    p->unk90[2] = *(s32 *)(o + 0x1F8);
    p->unk90[3] = *(s32 *)(o + 0x1FC);
    *(u8 *)(o + 0x33D) = 0;
    *(u8 *)(o + 0x3F8) = 0;
    switch (arg2) {
    case 0x16:
        p->unk40[0] = *(float *)(o + 0x200);
        p->unk40[1] = *(float *)(o + 0x204);
        p->unk40[2] = *(float *)(o + 0x208);
        p->unk40[3] = *(float *)(o + 0x20C);
        break;
    case 0x28:
        p->unk66 = *(s32 *)(o + 0x1F4) + 0x8000;
        break;
    }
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
