/* unit_09D4FA60: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4FA60_em75.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;
void func_09D4FA60_em75(Unk09C18FD0_502C *p, UnkObj_A *o, s32 kind, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09D4FA60_em75(Unk09C18FD0_502C *p, UnkObj_A *o, s32 kind, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 0x34;
    p->unkD = kind;
    p->unk15 = o->unk1E6;
    p->unkF = o->unk1E9;
    p->unk10 = o;
    p->unk66 = o->unk1F4;
    p->unk8B = arg3;
    p->unk90[0] = o->unk1F0;
    p->unk90[1] = o->unk1F4;
    p->unk90[2] = o->unk1F8;
    *(u16 *)((char *)p + 0xE0) = arg4;
    *(u16 *)((char *)p + 0xE2) = arg5;
    p->unkC2 = arg6;
    vec_copy((Vec *)&o->unk200, (Vec *)(p->unk40));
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
