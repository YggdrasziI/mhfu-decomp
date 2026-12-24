/* func_09D25B48_em40 (em40.ovl, ULES01213) */
#include "unk_camera.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(char *, s32, f32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09AD7A08(UnkObj_A *, char *, s32);
extern void func_09D1C988_em40(UnkObj_A *, u8);
extern u8 func_09D1CCA0_em40(UnkObj_A *);
extern void func_09D1CDC8_em40(UnkObj_A *);
extern void func_09D2C1A8_em40(UnkObj_A *);

void func_09D25B48_em40(char *p) {
    s32 done = 0;

    *(u8 *)(p + 0x4C0) = 2;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x34, 0, 0x46);
        *(u8 *)(p + 0x5F0) = 0x32;
        func_09D1C988_em40((UnkObj_A *)p, 0xE);
        func_09AD7A08((UnkObj_A *)p, p + 0x200, 0);
        break;
    case 1:
        if (func_08864408(p + 0x80, 0, 76.0f)) {
            p[0x280] = 2;
            done = func_09D1CCA0_em40((UnkObj_A *)p);
        }
        if (done != 0) {
            if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
                func_09AC5228((UnkObj_A *)p, 0x39, 0, 0);
                *(u8 *)(p + 0x1D5) += 1;
                p[0x280] = 0;
                *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
                func_09D2C1A8_em40((UnkObj_A *)p);
                func_08812F90(D_089CBBE4, 2, (UnkObj_A *)p);
            }
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1CDC8_em40((UnkObj_A *)p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
