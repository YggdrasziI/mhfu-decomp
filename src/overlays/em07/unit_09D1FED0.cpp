#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09D1EC00_em07(Unk089BE7F0 *p);
void func_09D1FED0_em07(Unk089BE7F0 *p);
}

void func_09D1FED0_em07(Unk089BE7F0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228(p, 0xD, 0, 0);
        break;
    case 1:
        if (func_08864408(36.0f, &p->unk80, 0)) {
            if (!func_08864408(78.0f, &p->unk80, 0)) {
                p->unk414 = 0x15;
                p->unk1F4 += (u16)(0x13E9 / p->unk414);
            }
        }
        if (func_08864408(434.0f, &p->unk80, 0)) {
            if (!func_08864408(510.0f, &p->unk80, 0)) {
                p->unk414 = 0x26;
                p->unk1F4 -= (u16)(0x13E9 / p->unk414);
            }
        }
        if (func_08864348(510.0f, &p->unk80, 0)) {
            p->unk1F4 += 10;
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1EC00_em07(p);
        }
        break;
    }
}
