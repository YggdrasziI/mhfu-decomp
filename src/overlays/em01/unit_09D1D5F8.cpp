/* unit_09D1D5F8: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D5F8_em01.
 * Same code as func_09D1F580_em40 (src/overlays/em40/unit_09D1F580.c) with other symbols and constants.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D2EC88_em01(Unk089BBE7C *, u8);
extern u8 func_09D2EFC8_em01(Unk089BBE7C *);
extern void func_09D1A350_em01(Unk09AC46B0 *, s16, s32);
void func_09D1D5F8_em01(Unk089BBE7C *p);
}

void func_09D1D5F8_em01(Unk089BBE7C *p) {
    Unk089BBE7C_790 *q = &p->unk790;
    s32 ok = 0;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x12, 0, 0);
        func_09D2EC88_em01(p, 3);
        p->unk248 = 20.0f;
        q->unk18 = 0;
        break;
    case 1:
        if (func_08864408(&p->unk80, 0, 30.0f)) {
            p->unk280 = 2;
            ok = func_09D2EFC8_em01(p);
        }
        if (ok != 0 && p->unk204 <= p->unk2CC) {
            func_09AC5228((UnkObj_A *)p, 0x13, 0, 0);
            p->unk1D5 += 1;
            p->unk280 = 0;
            p->unk204 = p->unk2CC;
            func_08812F90(D_089CBBE4, 2, (UnkObj_A *)p);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            q->unk6 = 0x96;
            p->unk1D5 += 1;
            func_09D1A350_em01((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
