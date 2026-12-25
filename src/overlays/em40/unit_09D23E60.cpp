/* func_09D23E60_em40 (em40.ovl, ULES01213) */
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0;

extern s32 func_09AD95B8(Unk09AC46B0 *, u16, u16, u16, u16);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, float);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09C8A430(float, UnkObj_A *, s32, s32);
extern void func_09C7F280(UnkObj_A *, s16, s32, s32);
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, u16, s32);
extern void func_09AD9508(Unk09AC46B0 *);
extern void func_09AC8630(UnkObj_A *, s32, s32);
extern void func_09D1CDC8_em40(Unk09AC46B0 *);
void func_09D23E60_em40(Unk089BB798 *p);
}

#define DEG(a) ((u16)(s32)(0.5f + 65536.0f * (f32)(a) / 360.0f))

void func_09D23E60_em40(Unk089BB798 *p) {
    Unk089BB798_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        break;
    case 1:
        if (func_09AD95B8(p, 0xE38, 3, 6, 5) != 0) {
            p->unk1D5 += 1;
            p->unk410 &= ~2;
            func_09AC5228((UnkObj_A *)p, 0x69, 0, 0);
        }
        break;
    case 2:
        if (func_08864408(&p->unk80, 0, 256.0f) && !func_08864408(&p->unk80, 0, 316.0f) &&
            (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1A, 1);
        }
        if (func_08864348(&p->unk80, 0, 78.0f)) {
            s32 t;
            func_09C7F280((UnkObj_A *)p, 0x24, 1, 0);
            func_09C7F280((UnkObj_A *)p, 0x24, 2, 0);
            t = (p->unk322 & 1) * 2;
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, DEG(t + 42), DEG(t));
        }
        if (func_08864348(&p->unk80, 0, 120.0f)) {
            s32 t;
            func_09C7F280((UnkObj_A *)p, 0x24, 1, 0);
            func_09C7F280((UnkObj_A *)p, 0x24, 2, 0);
            t = (p->unk322 & 1) * 2;
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, DEG(t + 42), DEG(t - 20));
        }
        if (func_08864348(&p->unk80, 0, 164.0f)) {
            s32 t;
            func_09C7F280((UnkObj_A *)p, 0x24, 1, 0);
            func_09C7F280((UnkObj_A *)p, 0x24, 2, 0);
            t = (p->unk322 & 1) * 2;
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, DEG(t + 42), DEG(t + 14));
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk410 &= ~2;
            p->unk1D5 += 1;
            if (--q->unk1A <= 0) {
                func_09D1CDC8_em40(p);
            } else {
                func_09AD9508(p);
                func_09AC8630((UnkObj_A *)p, 3, 0x1B);
            }
        }
        break;
    }
}
