/* func_09D1F310_em07 (em07.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern u16 func_09AC8AF0(UnkObj_A *p, char *a, char *b);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09D1EC00_em07(Unk09AC46B0 *self);

void func_09D1F310_em07(Unk09AC46B0 *p) {
    u8 st = p->unk1D5;
    u32 d;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk410 &= ~2;
        p->unk280 = 1;
        p->unk76A = func_09AC8AF0((UnkObj_A *)p, (char *)&p->unk200, (char *)&p->unk5D0);
        d = (u16)(p->unk76A - p->unk1F4);
        if (d <= 0x11C7U || d >= 0xEE39U) {
            func_08865A64((UnkObj_A *)p, 0x20000);
            func_09AC5228((UnkObj_A *)p, 3, 0, 0);
        } else if (d >= 0x8000U) {
            func_09AC5228((UnkObj_A *)p, 5, 0, 0);
        } else {
            func_09AC5228((UnkObj_A *)p, 4, 0, 0);
        }
        break;
    case 1:
        if (p->unk80.unk10[0].unk2E != 0) {
            break;
        }
        {
            s32 flag;
            flag = (s32)((p->unk80.unk10[0].unk2C & 1) != 0);
            d = (u16)(p->unk76A - *(u16 *)&p->unk1F4);
            if (flag == 0) {
                if ((u16)(d + 0x22) < 0x44U) {
                    p->unk1D5 = st + 1;
                    func_08865A9C((UnkObj_A *)p, 0x20000);
                    func_09D1EC00_em07((Unk09AC46B0 *)(UnkObj_A *)p);
                } else if (d <= 0x11C7U || d >= 0xEE39U) {
                    func_08865A64((UnkObj_A *)p, 0x20000);
                    func_09AC5228((UnkObj_A *)p, 3, 0, 0);
                } else {
                    func_08865A9C((UnkObj_A *)p, 0x20000);
                    if (d >= 0x8000U) {
                        func_09AC5228((UnkObj_A *)p, 5, 0, 0);
                    } else {
                        func_09AC5228((UnkObj_A *)p, 4, 0, 0);
                    }
                }
            } else {
                if (!func_08864408(&p->unk80, 0, 162.0f)) {
                    break;
                }
                if (func_08864408(&p->unk80, 0, 462.0f)) {
                    break;
                }
                if ((u16)(d + 0x22) < 0x44U) {
                    p->unk1F4 = p->unk76A;
                } else if (d < 0x8000U) {
                    p->unk1F4 = (u16)(p->unk1F4 + 0x22);
                } else {
                    p->unk1F4 = (u16)(p->unk1F4 - 0x22);
                }
            }
        }
        break;
    }
}
