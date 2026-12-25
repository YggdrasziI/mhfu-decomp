/* func_09D20678_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_09D1F000_em02(Unk089BE6B0 *p, s32 idx);
extern void func_09D1FAA0_em02(Unk09AC46B0 *p, s32 a1);
void func_09D20678_em02(Unk089BE6B0 *p);
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

void func_09D20678_em02(Unk089BE6B0 *p) {
    Unk089BE6B0_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk410 &= ~2;
        ((char *)p)[0x280] = 2;
        q->unk54 = 0x100;
        if (p->unk324 != 0x3F2) {
            func_09AC5520((UnkObj_A *)p, 0x3F2, 0, 0, 0);
        }
        if (p->unk326 != 0x4BA) {
            func_09AC5520((UnkObj_A *)p, 0x4BA, 0, 0, 1);
        }
        if (p->unk328 != 0x582) {
            func_09AC5520((UnkObj_A *)p, 0x582, 0, 0, 2);
        }
        q->unk18 = 0;
        vec_set((Vec *)((char *)q + 0x30), p->unk200, p->unk204,
                p->unk208, 1.0f);
        break;
    case 1:
        func_09D1F000_em02(p, 1);
        if (p->unk204 >= q->unk34) {
            p->unk204 = q->unk34;
        }
        if (--p->unk414 <= 0) {
            (p->unk1D5)++;
            func_09D1FAA0_em02((Unk09AC46B0 *)(UnkObj_A *)p, 0);
        }
        break;
    case 2:
        func_09D1F000_em02(p, 1);
        if (p->unk204 >= q->unk34) {
            p->unk204 = q->unk34;
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
