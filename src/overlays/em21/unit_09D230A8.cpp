/* func_09D230A8_em21 (em21.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09D1E460_em21(Unk089BB990 *, u8, u8);
extern void func_09D1E3D8_em21(Unk089BB990 *);
void func_09D230A8_em21(Unk089BB990 *p);
}

void func_09D230A8_em21(Unk089BB990 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        func_09D1E460_em21(p, 0, 0);
        p->unk410 &= ~2;
        func_09AC5228(p, 0x7B, 0, 0);
        break;
    case 1:
        if ((u8)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            p->unk280 = 1;
            func_09AC5228(p, 0x7A, 0, 0);
        }
        break;
    case 2:
        func_09AD9A10(p, 0x40, 1);
        if ((u8)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            p->unk280 = 0;
            func_09AC5228(p, 0x7C, 0, 0);
        }
        break;
    case 3:
        if ((u8)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09D1E3D8_em21(p);
        }
        break;
    }
}
