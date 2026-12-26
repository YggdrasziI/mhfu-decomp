/* unit_09D2FE88: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2FE88_em20.
 * Close to func_09D303B8_em82 (src/overlays/em82/unit_09D303B8.c), with a
 * type-dependent extra copy.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;
void func_09D2FE88_em20(Unk09C18FD0_502C *p, UnkObj_A *o, s32 arg2);
}

void func_09D2FE88_em20(Unk09C18FD0_502C *p, UnkObj_A *o, s32 arg2)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 0x11;
    p->unkD = arg2;
    p->unk15 = o->unk1E6;
    p->unkF = o->unk1E9;
    p->unkC2 = o->unk324;
    p->unk10 = o;
    p->unk66 = o->unk1F4;
    p->unk90[0] = o->unk1F0;
    p->unk90[1] = o->unk1F4;
    p->unk90[2] = o->unk1F8;
    p->unk90[3] = o->unk1FC;
    o->unk33D = 0;
    o->unk3F8 = 0;
    switch (arg2) {
    case 0x16:
        p->unk40.x = o->unk200.x;
        p->unk40.y = o->unk200.y;
        p->unk40.z = o->unk200.z;
        p->unk40.w = o->unk200.w;
        break;
    case 0x28:
        p->unk66 = o->unk1F4 + 0x8000;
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
