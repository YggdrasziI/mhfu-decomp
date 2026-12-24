/* unit_09D219C8: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D219C8_em20.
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
extern u8 func_08864408(char *, s32, f32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D1C5D0_em20(UnkObj_A *);
extern void func_09D22140_em20(UnkObj_A *, u8);
extern u8 func_09D22340_em20(UnkObj_A *);
extern void func_09D2C668_em20(UnkObj_A *);

void func_09D219C8_em20(char *p) {
    char *q = p + 0x790;
    s32 r = 0;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x54, 0, 0);
        func_09D22140_em20((UnkObj_A *)p, 0xC);
        q[0x48] = 0;
        break;
    case 1:
        if (func_08864408(p + 0x80, 0, 36.0f)) {
            p[0x280] = 2;
            r = func_09D22340_em20((UnkObj_A *)p);
        }
        if (r != 0) {
            if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
                *(u8 *)(p + 0x1D5) += 1;
                p[0x280] = 0;
                *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
                func_09D2C668_em20((UnkObj_A *)p);
                func_08812F90(D_089CBBE4, 2, (UnkObj_A *)p);
            }
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1C5D0_em20((UnkObj_A *)p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
