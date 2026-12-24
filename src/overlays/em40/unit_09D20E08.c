/* unit_09D20E08: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20E08_em40.
 * Same code as func_09D21DD0_em20 (src/overlays/em20/unit_09D21DD0.c) with other offsets and constants.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D1CDC8_em40(UnkObj_A *);
extern void func_09D1C988_em40(UnkObj_A *, u8);
extern u8 func_09D1CCA0_em40(UnkObj_A *);

void func_09D20E08_em40(char *p) {
    char *q = p + 0x790;
    f32 v;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x3CF] = 0;
        func_09AC5228((UnkObj_A *)p, 0x12, 0xA, 0x1E);
        func_09D1C988_em40((UnkObj_A *)p, 2);
        p[0x280] = 2;
        p[0x5F0] = 0;
        p[0x5F1] = 0;
        p[0x523] = 1;
        break;
    case 1:
        func_09D1CCA0_em40((UnkObj_A *)p);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        if (func_09D1CCA0_em40((UnkObj_A *)p) != 0) {
            if (*(f32 *)(p + 0x204) <= 800.0f + *(f32 *)(p + 0x2CC)) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228((UnkObj_A *)p, 0xB, 0, 0);
                func_08865E40((UnkObj_A *)p);
                if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
                    *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
                }
                v = (*(f32 *)(p + 0x2CC) - *(f32 *)(p + 0x204)) / 30.0f;
                *(f32 *)(p + 0x244) = v;
                if (v >= 0.0f) {
                    *(s32 *)(p + 0x244) = 0xC1200000;
                }
            }
        }
        break;
    case 3:
        *(s32 *)(q + 0x30) = 0;
        *(s32 *)(q + 0x34) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x38) = 0;
        func_09AC8CF8((UnkObj_A *)p, q + 0x30);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)p, 0x13, 0, 0);
            p[0x280] = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_08812F90(D_089CBBE4, 2, (UnkObj_A *)p);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(s16 *)(q + 0x6) = 0x96;
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1CDC8_em40((UnkObj_A *)p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
