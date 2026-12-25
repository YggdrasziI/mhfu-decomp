/* unit_09D1FC50: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FC50_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;


extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D2EC88_em01(Unk089BBE7C *, u8);
extern s32 func_09D2EFC8_em01(Unk089BBE7C *);
extern void func_09D1A3D0_em01(Unk09AC46B0 *, u8);
void func_09D1FC50_em01(Unk089BBE7C *p);
}

void func_09D1FC50_em01(Unk089BBE7C *p) {
    Unk089BBE7C_790 *s = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x34, 0, 0);
        func_09D2EC88_em01(p, 0xE);
        break;
    case 1:
        if (func_08864408(144.0f, &p->unk80, 0)) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x38, 4, 0);
            s->unk40 = 0;
            s->unk44 = p->unk1F4;
            s->unk48 = 0;
            func_08865E40((UnkObj_A *)p);
            p->unk244 = 6.0f;
            p->unk248 = -12.0f;
        } else if (func_08864408(76.0f, &p->unk80, 0)) {
            p->unk280 = 2;
            func_09D2EFC8_em01(p);
            p->unk204 += 6.0f;
        }
        break;
    case 2:
        func_09AC8CF8((UnkObj_A *)p, (char *)&s->unk40);
        p->unk204 += 6.0f;
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0xF, 8, 0x34);
            s->unk18 = 0;
            s->unk40 = s->unk48 = 0;
            s->unk44 = p->unk1F4;
            p->unk244 = 13.0f;
        }
        break;
    case 3:
        func_09AC8CF8((UnkObj_A *)p, (char *)&s->unk40);
        if (func_08864348(74.0f, &p->unk80, 0)) {
            p->unk1D5 += 1;
            func_08865E40((UnkObj_A *)p);
            func_09D1A3D0_em01((Unk09AC46B0 *)(UnkObj_A *)p, 0);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
