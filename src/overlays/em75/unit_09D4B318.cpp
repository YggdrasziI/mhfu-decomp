/* unit_09D4B318: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4B318_em75.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;
extern void func_08865F24(UnkObj_A *, Vec *, s16);
void func_09D4B318_em75(Unk09C18FD0_502C *p, UnkObj_A *o, s32 arg2);
}

void func_09D4B318_em75(Unk09C18FD0_502C *p, UnkObj_A *o, s32 arg2) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 0x2A;
    p->unkD = arg2;
    if (o->unk1E8 == 0x4C) {
        p->unkD += 0x21;
    } else if (o->unk1E8 == 0x58) {
        p->unkD += 0x46;
    }
    p->unk15 = o->unk1E6;
    p->unkF = o->unk1E9;
    p->unkC2 = o->unk324;
    p->unk10 = o;
    p->unk66 = o->unk1F4;
    p->unk90[0] = o->unk1F0;
    p->unk90[1] = o->unk1F4;
    p->unk90[2] = o->unk1F8;
    if (p->unkD == 0x18) {
        func_08865F24(o, (Vec *)(p->unk40), 0x2B);
    } else {
        p->unk40[0] = o->unk200;
        p->unk40[1] = o->unk204;
        p->unk40[2] = o->unk208;
    }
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
