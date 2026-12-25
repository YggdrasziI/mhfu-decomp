/* func_09D22220_em14 (ULES01213) */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09D1FAF0_em14(Unk09AC46B0 *);
extern void func_09D26CA0_em14(Unk09AC46B0 *arg0, s32 arg1, s32 arg2);
void func_09D22220_em14(Unk089BBD80 *p);
}

void func_09D22220_em14(Unk089BBD80 *p) {
    Unk089BBD80_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 4;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x11, 0, 0x64);
        q->unk66 = 2;
        break;
    case 1:
        if (--q->unk66 == 0) {
            func_08812F90(D_089CBBE4, 5, (UnkObj_A *)p);
            q->unk66 = 8;
            func_09D26CA0_em14(p, 0x22, 0x23);
        }
        if (p->unk637 != 0) {
            if ((u8)func_09AD9A10((UnkObj_A *)p, 0x40, 1) == 1) {
                p->unk1D5 += 1;
                func_09D1FAF0_em14((Unk09AC46B0 *)(UnkObj_A *)p);
            }
        } else {
            p->unk414 -= 1;
            if (p->unk414 <= 0) {
                p->unk1D5 += 1;
                func_09D1FAF0_em14((Unk09AC46B0 *)(UnkObj_A *)p);
            }
        }
        break;
    }
}
