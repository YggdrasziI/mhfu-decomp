/* func_09D25140_em82 (em82.ovl, ULES01213) */
#include "unk_nodes.h"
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
extern u8 func_08864408(UnkObj_A_80 *, s32, float);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern void func_09D1D140_em82(Unk089BB5A0 *);

extern Unk09C18FD0 *D_09C18FD0;
extern u16 D_09D329A8_em82[];
extern u16 D_09D329AA_em82[];
void func_09D25140_em82(Unk089BB5A0 *p, s32 idx, s32 kind, s32 mode, s32 flag);
}

void func_09D25140_em82(Unk089BB5A0 *p, s32 idx, s32 kind, s32 mode, s32 flag) {
    s32 n = 0x1C;
    f32 t;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
    case 1:
        if (func_09AD95B8(p, 0xE38, 3, 6, 5) != 0 || flag == 1) {
            p->unk1D5 += 1;
            p->unk410 &= ~2;
            if (mode == 0) {
                func_09AC5228(p, 0x6C, 0, 0);
            } else {
                func_09AC5228(p, 0x6C, 4, 0x2C);
            }
        }
        break;
    case 2:
        if (func_08864408(&p->unk80, 0, 80.0f) == 0 && flag == 0) {
            func_09AD9B50(p, 0x44, 1);
        }
        t = (f32)(u32)*(u16 *)((char *)D_09D329A8_em82 + idx * 4);
        if (p->unk4B0 != 1.0f && t == 2.0f) {
            t *= p->unk4B0;
        }
        if (func_08864348(&p->unk80, 0, t)) {
            if (kind == 1) {
                n = 0x28;
            }
            func_09B63D30(D_09C18FD0, p, 0x22, n, 0, *(u16 *)((char *)D_09D329AA_em82 + idx * 4), 0);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk410 &= ~2;
            p->unk1D5 += 1;
            func_09D1D140_em82(p);
        }
        break;
    }
}
