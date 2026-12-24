/* unit_09D1EA80: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EA80_em40.
 */
#include "unk_camera.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern u8 func_08864408(f32, char *, s32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D1C988_em40(UnkObj_A *, u8);
extern s32 func_09D1CCA0_em40(UnkObj_A *);
extern void func_09D1CDC8_em40(UnkObj_A *);
extern void func_09D2C1A8_em40(UnkObj_A *);

void func_09D1EA80_em40(char *p) {
    u8 st = *(u8 *)(p + 0x1D5);
    s32 r = 0;

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x6E, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10((UnkObj_A *)p, 0x40, 1) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)p, 0x29, 4, 0x54);
            func_09D1C988_em40((UnkObj_A *)p, 0xA);
        }
        break;
    case 2:
        if (func_08864408(94.0f, p + 0x80, 0)) {
            p[0x280] = 2;
            r = (u8)func_09D1CCA0_em40((UnkObj_A *)p);
        }
        if (r != 0 && *(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC) + 372.0f) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)p, 0x2D, 0, 0);
            func_09D1C988_em40((UnkObj_A *)p, 0xB);
        }
        break;
    case 3:
        func_09D1CCA0_em40((UnkObj_A *)p);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)p, 0x57, 0, 0);
            p[0x280] = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_09D2C1A8_em40((UnkObj_A *)p);
            func_08812F90(D_089CBBE4, 2, (UnkObj_A *)p);
        }
        break;
    case 4:
        if ((u8)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09D1CDC8_em40((UnkObj_A *)p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
