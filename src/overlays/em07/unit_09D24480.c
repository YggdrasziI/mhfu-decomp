/* unit_09D24480: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24480_em07.
 * Close to func_09D25988_em58 (src/overlays/em58/unit_09D25988.c): owner read
 * from a descriptor, position copied, two more flags.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09C18FD0 *D_09C18FD0;

void func_09D24480_em07(Unk09C18FD0_502C *p, char *d, s32 arg2)
{
    char *o;
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    o = *(char **)(d + 0xC);
    p->unkC = 5;
    p->unkD = arg2;
    p->unk15 = *(u16 *)(o + 0x1E6);
    p->unkF = *(u8 *)(o + 0x1E9);
    p->unkC2 = *(u16 *)(o + 0x324);
    p->unk10 = (UnkObj_A *)o;
    p->unk66 = *(s32 *)(o + 0x1F4);
    p->unk90[0] = *(s32 *)(o + 0x1F0);
    p->unk90[1] = *(s32 *)(o + 0x1F4);
    p->unk90[2] = *(s32 *)(o + 0x1F8);
    p->unk40[0] = *(float *)(d + 0x10);
    p->unk40[1] = *(float *)(d + 0x14);
    p->unk40[2] = *(float *)(d + 0x18);
    *(u8 *)(o + 0x33D) = 0;
    *(u8 *)(o + 0x3F8) = 0;
    p->unk89 = 1;
    *(u8 *)((char *)p + 0xE0) = 0;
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
