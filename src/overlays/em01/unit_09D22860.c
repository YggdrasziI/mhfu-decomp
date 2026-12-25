/* unit_09D22860: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22860_em01.
 */
#include "unk_camera.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

#define B(o) (*(u8 *)(p + (o)))
#define H(o) (*(u16 *)(p + (o)))
#define W(o) (*(s32 *)(p + (o)))
#define F(o) (*(f32 *)(p + (o)))

extern Unk089CBBE4 *D_089CBBE4;

extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern u8 func_08864408(f32, char *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1A350_em01(Unk09AC46B0 *, s16, s32);
extern void func_09D2D120_em01(UnkObj_A *);
extern void func_09D2EC88_em01(UnkObj_A *, u8);
extern s32 func_09D2EFC8_em01(UnkObj_A *);

static inline s32 in_frames(char *p, f32 a, f32 b) {
    s32 r;

    if (func_08864408(a, p + 0x80, 0) != 0 && func_08864408(b, p + 0x80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09D22860_em01(char *p, s8 dir) {
    s32 done = 0;
    u8 st = B(0x1D5);

    switch (st) {
    case 0:
        B(0x1D5) = st + 1;
        B(0x280) = 0;
        W(0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x5C, 0, 0);
        func_09D2EC88_em01((UnkObj_A *)p, 0xA);
        break;
    case 1:
        if (dir == 1) {
            if (in_frames(p, 12.0f, 34.0f)) {
                W(0x1F4) += 0x3E1;
            }
        } else if (dir == 2) {
            if (in_frames(p, 16.0f, 36.0f)) {
                W(0x1F4) += 0x444;
            }
            if (in_frames(p, 106.0f, 118.0f)) {
                W(0x1F4) += 0x38E;
            }
        }
        if (func_08864408(94.0f, p + 0x80, 0)) {
            B(0x280) = 2;
            done = (u8)func_09D2EFC8_em01((UnkObj_A *)p);
        }
        if (done != 0 && F(0x204) <= 372.0f + F(0x2CC)) {
            B(0x1D5)++;
            func_09AC5228((UnkObj_A *)p, 0x5D, 0, 0);
            func_09D2EC88_em01((UnkObj_A *)p, 0xB);
        }
        break;
    case 2:
        func_09D2EFC8_em01((UnkObj_A *)p);
        if (F(0x204) <= F(0x2CC)) {
            B(0x1D5)++;
            func_09AC5228((UnkObj_A *)p, 0x5E, 0, 0);
            B(0x280) = 0;
            F(0x204) = F(0x2CC);
            func_09D2D120_em01((UnkObj_A *)p);
            func_08812F90(D_089CBBE4, 2, (UnkObj_A *)p);
        }
        break;
    case 3:
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            B(0x1D5) = st + 1;
            func_09D1A350_em01((Unk09AC46B0 *)p, 0, 0);
        }
        break;
    }
    if (F(0x204) < F(0x2CC)) {
        F(0x204) = F(0x2CC);
    }
}
