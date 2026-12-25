/* func_09D21D48_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09D1F928_em02(Unk09AC46B0 *p, s32 a1, s32 a2);
extern void func_09D1F998_em02(Unk09AC46B0 *p, s32 a1, s32 a2);
extern void func_09D1FAA0_em02(Unk09AC46B0 *p, s32 a1);
void func_09D21D48_em02(Unk089BE6B0 *p, u8 arg1);
}

void func_09D21D48_em02(Unk089BE6B0 *p, u8 arg1) {
    Unk089BE6B0_790 *q = &p->unk790;
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 2;
        p->unk410 &= ~2;
        q->unk54 = 0x100;
        func_09AC5228((UnkObj_A *)p, 0x1F, 0, 0);
        p->unk414 = 90;
        break;
    case 1:
        func_09AD9B50((UnkObj_A *)p, (u16)q->unk54, 2);
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x10, 0, 0);
        }
        break;
    case 2:
        func_09AD9B50((UnkObj_A *)p, (u16)q->unk54, 2);
        if (func_08864348(&p->unk80, 0, 30.0f)) {
            func_09D1F928_em02(p, 0, 0);
            switch (arg1) {
            case 0:
                func_09D1F998_em02(p, 0x38E4, 0);
                break;
            case 1:
                func_09D1F998_em02(p, 0x2AAB, 0);
                break;
            case 2:
                func_09D1F998_em02(p, 0x1E94, 0);
                break;
            }
            q->unk1A -= 1;
        }
        if (q->unk1A <= 0) {
            if (func_08864348(&p->unk80, 0, 76.0f)) {
                p->unk1D5 += 1;
                func_09AC5228((UnkObj_A *)p, 10, 10, 30);
            }
        }
        if ((u8)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09AC5228((UnkObj_A *)p, 0x10, 4, 0);
        }
        break;
    case 3:
        if ((u8)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09D1FAA0_em02((Unk09AC46B0 *)(UnkObj_A *)p, 0);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
