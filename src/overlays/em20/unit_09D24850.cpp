/* func_09D24850_em20 (em20.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern s32 func_09AD95B8(Unk09AC46B0 *, u16, u16, u16, u16);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09D2C040_em20(Unk089BBA8C *, u16, s32, s32, s32);
extern void func_09D1C5D0_em20(Unk089BBA8C *);

extern u16 D_09D325F0_em20[];
extern u16 D_09D325F2_em20[];
void func_09D24850_em20(Unk089BBA8C *p, s32 idx, u16 kind);
}

void func_09D24850_em20(Unk089BBA8C *p, s32 idx, u16 kind) {
    f32 t;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
    case 1:
        if (func_09AD95B8(p, 0xE38, 3, 6, 5) != 0) {
            p->unk1D5 += 1;
            p->unk410 &= ~2;
            func_09AC5228(p, 0x2F, 0, 0);
        }
        break;
    case 2:
        t = (f32)(u32)*(u16 *)((char *)D_09D325F0_em20 + idx * 4);
        if (p->unk4B0 != 1.0f && t == 2.0f) {
            t *= p->unk4B0;
        }
        if (func_08864348(&p->unk80, 0, t)) {
            func_09D2C040_em20(p, kind, 0, *(u16 *)((char *)D_09D325F2_em20 + idx * 4), 0);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk410 &= ~2;
            p->unk1D5 += 1;
            func_09D1C5D0_em20(p);
        }
        break;
    }
}
