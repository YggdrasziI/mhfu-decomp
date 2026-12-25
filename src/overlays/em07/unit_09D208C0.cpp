/* func_09D208C0_em07 (em07.ovl, ULES01213) */
#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef short s16;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE4 *D_089CBBE4;

extern void func_09AC92B0(Unk09AC46B0 *p, s32 a, s32 b);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_0886AB7C(Unk08A62C7C *, UnkObj_A *);
extern void func_08813B34(Unk089CBBE4 *);
extern void func_09D1E930_em07(Unk089BE7F0 *p);
extern void func_09D1EAB8_em07(Unk089BE7F0 *p);
extern void func_09D1EB90_em07(Unk089BE7F0 *p);
extern void func_09D1EC00_em07(Unk089BE7F0 *p);
void func_09D208C0_em07(Unk089BE7F0 *p);
}

void func_09D208C0_em07(Unk089BE7F0 *p) {
    u8 st;

    p->unk2BA = 5;
    func_09AC92B0(p, 0, 0);
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        func_09AC5228(p, 8, 0, 0);
        p->unk414 = 0;
        p->unk410 &= ~2;
        p->unk280 = 1;
        func_0886AB7C(D_08A62C7C, p);
        func_08813B34(D_089CBBE4);
        break;
    case 1:
        if (func_08864408(&p->unk80, 0, 450.0f)) {
            p->unk1D5 += 1;
            p->unk280 = 0;
            func_09AC5228(p, 0x43, 0, 0);
        }
        break;
    case 2: {
        s32 flag;
        flag = (s32)((p->unk80.unk10[0].unk2C & 1) != 0);
        if (flag == 0) {
            p->unk1D5 = st + 1;
            p->unk280 = 3;
            func_09D1E930_em07(p);
            p->unk410 &= ~1;
        }
        break;
    }
    case 3:
        func_09D1EAB8_em07(p);
        break;
    case 99:
        p->unk1D5 = st + 1;
        func_09D1EB90_em07(p);
        p->unk2E4 = 0x3415;
        func_09D1EC00_em07(p);
        break;
    }
}
