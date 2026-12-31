/* func_09D214A0_em40 (em40.ovl, ULES01213) */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09B65238(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09D1CDC8_em40(Unk089BB798 *);
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09D214A0_em40(Unk089BB798 *o);
}

void func_09D214A0_em40(Unk089BB798 *o) {
    u8 st;

    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09AC5228(o, 0x11, 0, 0);
        break;
    case 1:
        if (o->unk637 != 0) {
            func_09AD9A10(o, 0x40, 1);
            if (o->unk76C <= 500.0f) {
                o->unk414 = 1;
            }
        }
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            func_09AC5228(o, 0x5B, 0, 0);
            func_09B65238(D_09C18FD0_game_task, o, 0x24);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = st + 1;
            func_09D1CDC8_em40(o);
        }
        break;
    }
}
