/* unit_09D1EEA8: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EEA8_em40.
 * Same code as func_09D1F578_em20 (src/overlays/em20/unit_09D1F578.c) with other offsets and constants.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern u8 func_08864348(char *, s32, f32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D1CDC8_em40(UnkObj_A *, s32);

void func_09D1EEA8_em40(char *p, s32 arg1) {
    char *q = p + 0x790;
    f32 d;
    f32 v;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 2;
        *(s32 *)(p + 0x410) &= ~2;
        *(s32 *)(p + 0x1F0) = 0;
        *(s32 *)(p + 0x1F8) = 0;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        func_08865E40((UnkObj_A *)p);
        *(s32 *)(p + 0x244) = 0xC1200000;
        d = *(f32 *)(p + 0x204) - (1000.0f + *(f32 *)(p + 0x2CC));
        if (d > 0.0f) {
            do {
                v = *(f32 *)(p + 0x244) - 0.75f;
                d += v;
                *(f32 *)(p + 0x244) = v;
            } while (!(d <= 0.0f) && (v < -200.0f) ^ 1);
        }
        q[0x18] = 0;
        *(s32 *)(q + 0x30) = 0;
        *(s32 *)(q + 0x38) = 0;
        break;
    case 1:
        *(s32 *)(q + 0x30) = 0;
        *(s32 *)(q + 0x34) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x38) = 0;
        func_09AC8CF8((UnkObj_A *)p, q + 0x30);
        if (*(f32 *)(p + 0x244) < -10.0f) {
            *(f32 *)(p + 0x244) += 0.75f;
        }
        if (*(f32 *)(p + 0x2CC) + 630.0f > *(f32 *)(p + 0x204)) {
            if (func_08864348(p + 0x80, 0, 10.0f) || func_08864348(p + 0x80, 0, 86.0f) ||
                func_08864348(p + 0x80, 0, 160.0f)) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228((UnkObj_A *)p, 0xB, 0, 0);
                v = (*(f32 *)(p + 0x2CC) - *(f32 *)(p + 0x204)) / 30.0f;
                *(f32 *)(p + 0x244) = v;
                if (v >= 0.0f) {
                    *(s32 *)(p + 0x244) = 0xC1200000;
                }
                *(s32 *)(p + 0x414) = 0x1E;
            }
        }
        break;
    case 2:
        *(s32 *)(q + 0x30) = 0;
        *(s32 *)(q + 0x34) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x38) = 0;
        func_09AC8CF8((UnkObj_A *)p, q + 0x30);
        if (--*(s32 *)(p + 0x414) < 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)p, 0x13, 0, 0);
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            *(s32 *)(p + 0x1F0) = 0;
            *(s32 *)(p + 0x1F8) = 0;
            p[0x280] = 0;
            func_08812F90(D_089CBBE4, 1, (UnkObj_A *)p);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1CDC8_em40((UnkObj_A *)p, arg1);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
