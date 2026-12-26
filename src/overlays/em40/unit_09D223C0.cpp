/* unit_09D223C0: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D223C0_em40.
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
extern void func_09D1C988_em40(Unk089BB798 *, u8);
extern u8 func_09D1CCA0_em40(Unk089BB798 *);
extern void func_09D1CDC8_em40(Unk089BB798 *);
extern void func_09D2C1A8_em40(Unk089BB798 *);
void func_09D223C0_em40(Unk089BB798 *p);
}

void func_09D223C0_em40(Unk089BB798 *p) {
    s32 ok = 0;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x29, 0, 0);
        func_09D1C988_em40(p, 10);
        break;
    case 1:
        if (func_08864408(&p->unk80, 0, 94.0f)) {
            p->unk280 = 2;
            ok = func_09D1CCA0_em40(p);
        }
        if (ok != 0 && p->unk200.y <= p->unk2CC + 372.0f) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x2D, 0, 0);
            func_09D1C988_em40(p, 11);
        }
        break;
    case 2:
        func_09D1CCA0_em40(p);
        if (p->unk200.y <= p->unk2CC) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x57, 0, 0);
            p->unk280 = 0;
            p->unk200.y = p->unk2CC;
            func_09D2C1A8_em40(p);
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1CDC8_em40(p);
        }
        break;
    }
    if (p->unk200.y < p->unk2CC) {
        p->unk200.y = p->unk2CC;
    }
}
