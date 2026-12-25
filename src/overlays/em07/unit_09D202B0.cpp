/* func_09D202B0_em07 (em07.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0(UnkObj_A *);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09D1EC00_em07(Unk089BE7F0 *self);
void func_09D202B0_em07(Unk089BE7F0 *p);
}

static inline s32 is_set(Unk09AC46B0 *p) {
    return (p->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

void func_09D202B0_em07(Unk089BE7F0 *p) {
    u8 st = p->unk1D5;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk410 &= ~2;
        p->unk280 = 1;
        func_09AC5228(p, 0x44, 0, 0);
        func_09ABAEF0(p);
        break;
    case 1:
        if (func_08864408(&p->unk80, 0, 28.0f)) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x3C, 0, 0);
        }
        break;
    case 2:
        if (!is_set(p)) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 0x3D, 0, 0);
        }
        break;
    case 3:
        if (!is_set(p)) {
            p->unk1D5 = st + 1;
            func_09D1EC00_em07(p);
        }
        break;
    }
}
