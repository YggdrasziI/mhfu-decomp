/* unit_09D20F18: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20F18_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

void func_09AC5228(UnkObj_A *p, s32 idx, s32 a2, s32 a3);
u8 func_09AD9B50(UnkObj_A *p, u16 a1, s32 a2);
void func_09D1E500_em15(Unk089BBC84 *p, s32 idx);
void func_09D1EC70_em15(Unk089BBC84 *p);

}

extern "C" void func_09D20F18_em15(Unk089BBC84 *p) {
    Unk089BBC84_790 *s = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        s->unk34 = 0x100;
        func_09AC5228(p, 0xF, 0, 0);
        break;
    case 1:
        func_09D1E500_em15(p, 1);
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            p->vfunc_88(2, 1, 1);
        }
        func_09AD9B50(p, (u16)s->unk34, 1);
        if (p->unk414 == 300) {
            func_09D1EC70_em15(p);
        }
        break;
    case 2:
        func_09D1E500_em15(p, 1);
        func_09AD9B50(p, (u16)s->unk34, 1);
        break;
    }
    if (p->unk200.y < p->unk2CC) {
        p->unk200.y = p->unk2CC;
    }
}
