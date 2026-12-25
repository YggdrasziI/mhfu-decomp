/* func_09D247A0_em40 (em40.ovl, ULES01213) */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern s32 func_09AD95B8(Unk09AC46B0 *, u16, u16, u16, u16);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, float);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C8A430(float, UnkObj_A *, s32, s32);
extern void func_09C7F280(UnkObj_A *, s16, s32, s32);
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern void func_09D1CDC8_em40(Unk09AC46B0 *);
extern void func_09AD9508(Unk09AC46B0 *);
extern void func_09AC8630(UnkObj_A *, s32, s32);

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09C18FD0 *D_09C18FD0;

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    Vec *pa = a;
    Vec *pb = b;
    asm {
        lv.q C000, 0(pa)
        lv.q C010, 0(pb)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}
void func_09D247A0_em40(Unk09AC46B0 *p) {
    Unk089BB798_790 *q = (Unk089BB798_790 *)p->unk790;
    f32 d;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
    case 1:
        if (func_09AD95B8(p, 0xE38, 3, 6, 5) != 0) {
            p->unk1D5 += 1;
            p->unk410 &= ~2;
            func_09AC5228((UnkObj_A *)p, 0x2F, 0, 0);
        }
        break;
    case 2:
        if (func_08864408(&p->unk80, 0, 154.0f) && !func_08864408(&p->unk80, 0, 276.0f)) {
            if ((D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)p, 0x1A, func_088900C4(D_08A631A0, 1) & 1);
            }
        } else if (func_08864348(&p->unk80, 0, 78.0f)) {
            d = vec_dist((Vec *)&p->unk200, (Vec *)&p->unk5D0);
            func_09C7F280((UnkObj_A *)p, 0x24, 1, 0);
            func_09C7F280((UnkObj_A *)p, 0x24, 2, 0);
            if ((s32)(p->unk1E8 == 0x28) == 1) {
                if (d <= 1800.0f) {
                    func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, 0xFA51, 0xB6);
                } else if (d <= 2800.0f) {
                    func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, 0xFB07, 0xB6);
                } else {
                    func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, 0xFC73, 0xB6);
                }
            } else {
                func_09B63D30(D_09C18FD0, p, 0x22, 0, 0,
                              (u16)(s32)(0.5f + 65536.0f * (f32)((p->unk322 & 1) * 2 - 6) / 360.0f), 0);
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk410 &= ~2;
            p->unk1D5 += 1;
            if (--q->unk1A <= 0) {
                func_09D1CDC8_em40(p);
            } else {
                func_09AD9508(p);
                func_09AC8630((UnkObj_A *)p, 3, 0x24);
            }
        }
        break;
    }
}
