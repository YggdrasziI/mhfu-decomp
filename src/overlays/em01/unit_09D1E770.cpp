/* unit_09D1E770: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E770_em01.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D2EC88_em01(Unk089BBE7C *, u8);
extern s32 func_09D2EFC8_em01(Unk089BBE7C *);
extern void func_09D2D120_em01(Unk089BBE7C *);
extern void func_09D1A350_em01(Unk089BBE7C *, s16, s32);
void func_09D1E770_em01(Unk089BBE7C *p);
}

void func_09D1E770_em01(Unk089BBE7C *p) {
    s32 done = 0;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x34, 0, 0);
        func_09D2EC88_em01(p, 0xE);
        break;
    case 1:
        if (func_08864408(76.0f, &p->unk80, 0)) {
            p->unk280 = 2;
            done = (u8)func_09D2EFC8_em01(p);
        }
        if (done != 0 && p->unk200.y <= p->unk2CC) {
            func_09AC5228(p, 0x39, 0, 0);
            p->unk1D5 += 1;
            p->unk280 = 0;
            p->unk200.y = p->unk2CC;
            func_09D2D120_em01(p);
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
    if (p->unk200.y < p->unk2CC) {
        p->unk200.y = p->unk2CC;
    }
}
