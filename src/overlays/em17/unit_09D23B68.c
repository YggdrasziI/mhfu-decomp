/* unit_09D23B68: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23B68_em17.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

#include "unk_records.h"

extern char *D_089CC438;
extern char *D_09C18FD0;
extern UnkRec1D0_A D_09BB89B0[];

extern s32 func_09AD95B8(char *, u16, u16, u16, u16);
extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(f32, char *, s32);
extern s32 func_08864408(f32, char *, s32);
extern void func_09B63E40(char *, char *, s32, s32, s32, s32, s32, s32);
extern void func_09C8A430(f32, char *, s32, s32);
extern void func_09D1E7B8_em17(char *);

static inline s32 window(char *p, f32 a, f32 b) {
    s32 r;
    if ((u8)func_08864408(a, p + 0x80, 0) && !(u8)func_08864408(b, p + 0x80, 0)) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

static inline f32 scale_ratio(char *p) {
    return *(f32 *)(p + 0x220) / D_09BB89B0[*(u8 *)(p + 0x1E8)].unk40[0];
}

void func_09D23B68_em17(char *p, s32 flag) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        break;
    case 1:
        if (func_09AD95B8(p, 0xE38, 2, 6, 5)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x410) &= ~2;
            func_09AC5228(p, 0x69, 0, 0);
        }
        break;
    case 2:
        if (flag != 0) {
            if (func_08864348(122.0f, p + 0x80, 0)) {
                func_09B63E40(D_09C18FD0, p, 0x22, 4, 3, 0, 0, 0x14);
            }
            if (window(p, 64.0f, 88.0f) && (*(u16 *)(D_089CC438 + 0x1C) & 3) == 0) {
                func_09C8A430(scale_ratio(p), p, 0x1A, 0);
            }
            if (window(p, 208.0f, 268.0f) && (*(u16 *)(D_089CC438 + 0x1C) & 3) == 0) {
                func_09C8A430(scale_ratio(p), p, 0x1A, 1);
            }
        } else {
            if (window(p, 64.0f, 268.0f) && (*(u16 *)(D_089CC438 + 0x1C) & 3) == 0) {
                func_09C8A430(scale_ratio(p), p, 0x1A, 0);
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(s32 *)(p + 0x410) &= ~2;
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E7B8_em17(p);
        }
        break;
    }
}
