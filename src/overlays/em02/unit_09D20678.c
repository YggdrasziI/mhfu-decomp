/* func_09D20678_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_09D1F000_em02(UnkObj_A *p, s32 idx);
extern void func_09D1FAA0_em02(UnkObj_A *p, s32 a1);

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

void func_09D20678_em02(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(s32 *)(p + 0x410) &= ~2;
        p[0x280] = 2;
        *(s32 *)(q + 0x54) = 0x100;
        if (*(u16 *)(p + 0x324) != 0x3F2) {
            func_09AC5520((UnkObj_A *)p, 0x3F2, 0, 0, 0);
        }
        if (*(u16 *)(p + 0x326) != 0x4BA) {
            func_09AC5520((UnkObj_A *)p, 0x4BA, 0, 0, 1);
        }
        if (*(u16 *)(p + 0x328) != 0x582) {
            func_09AC5520((UnkObj_A *)p, 0x582, 0, 0, 2);
        }
        q[0x18] = 0;
        vec_set((Vec *)(q + 0x30), *(f32 *)(p + 0x200), *(f32 *)(p + 0x204),
                *(f32 *)(p + 0x208), 1.0f);
        break;
    case 1:
        func_09D1F000_em02((UnkObj_A *)p, 1);
        if (*(f32 *)(p + 0x204) >= *(f32 *)(q + 0x34)) {
            *(f32 *)(p + 0x204) = *(f32 *)(q + 0x34);
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09D1FAA0_em02((UnkObj_A *)p, 0);
        }
        break;
    case 2:
        func_09D1F000_em02((UnkObj_A *)p, 1);
        if (*(f32 *)(p + 0x204) >= *(f32 *)(q + 0x34)) {
            *(f32 *)(p + 0x204) = *(f32 *)(q + 0x34);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
