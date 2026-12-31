/* func_09D22CC8_em40 (em40.ovl, ULES01213) */
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern s32 func_09AD95B8(Unk09AC46B0 *, u16, u16, u16, u16);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09C8A430(float, UnkObj_A *, s32, s32);
extern void func_09C7F280(UnkObj_A *, s16, s32, s32);
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern void func_09D1CDC8_em40(Unk09AC46B0 *);

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

#define ANG(d) (u16)(s32)(0.5f + 65536.0f * (f32)(d) / 360.0f)

void func_09D22CC8_em40(Unk09AC46B0 *self) {
    f32 d;
    u8 s;

    s = self->unk1D5;
    switch (s) {
    case 0:
        self->unk1D5 = s + 1;
        self->unk280 = 0;
        break;
    case 1:
        if (func_09AD95B8(self, 0xE38, 3, 6, 5)) {
            (self->unk1D5)++;
            self->unk410 &= ~2;
            func_09AC5228((UnkObj_A *)self, 0x69, 0, 0);
        }
        break;
    case 2:
        d = vec_dist(&self->unk200, &self->unk5D0);
        if (func_08864408(256.0f, &self->unk80, 0) && !func_08864408(316.0f, &self->unk80, 0)) {
            if ((D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)self, 0x1A, 1);
            }
        }
        if (func_08864348(&self->unk80, 0, 78.0f)) {
            func_09C7F280((UnkObj_A *)self, 0x24, 1, 0);
            func_09C7F280((UnkObj_A *)self, 0x24, 2, 0);
            if ((s32)(self->unk1E8 == 0x28) == 1) {
                if (d <= 1800.0f) {
                    func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0xFA51, ANG((self->unk322 & 1) * 2));
                } else if (d <= 2800.0f) {
                    func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0xFB07, ANG((self->unk322 & 1) * 2));
                } else if (d <= 3800.0f) {
                    func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0xFC73, ANG((self->unk322 & 1) * 2));
                } else {
                    func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0xFBBD, ANG((self->unk322 & 1) * 2));
                }
            } else {
                func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, ANG((self->unk322 & 1) * 2 - 6), 0);
            }
        }
        if (func_08864348(&self->unk80, 0, 120.0f)) {
            func_09C7F280((UnkObj_A *)self, 0x24, 1, 0);
            func_09C7F280((UnkObj_A *)self, 0x24, 2, 0);
            if ((s32)(self->unk1E8 == 0x28) == 1) {
                if (d <= 1800.0f) {
                    func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0xFA51, ANG((self->unk322 & 1) * 2));
                } else if (d <= 2800.0f) {
                    func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0xFB07, ANG((self->unk322 & 1) * 2));
                } else if (d <= 3800.0f) {
                    func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0xFC73, ANG((self->unk322 & 1) * 2));
                } else {
                    func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0xFB07, ANG((self->unk322 & 1) * 2));
                }
            } else {
                func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, ANG((self->unk322 & 1) * 2 - 5), 0xFDDF);
            }
        }
        if (func_08864348(&self->unk80, 0, 164.0f)) {
            func_09C7F280((UnkObj_A *)self, 0x24, 1, 0);
            func_09C7F280((UnkObj_A *)self, 0x24, 2, 0);
            if ((s32)(self->unk1E8 == 0x28) == 1) {
                if (d <= 1800.0f) {
                    func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0xFA51, ANG((self->unk322 & 1) * 2));
                } else if (d <= 2800.0f) {
                    func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0xFB07, ANG((self->unk322 & 1) * 2));
                } else if (d <= 3800.0f) {
                    func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0xFC73, ANG((self->unk322 & 1) * 2));
                } else {
                    func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0xFB07, ANG((self->unk322 & 1) * 2));
                }
            } else {
                func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, ANG((self->unk322 & 1) * 2 - 6), 0x222);
            }
        }
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            self->unk410 &= ~2;
            func_09D1CDC8_em40(self);
        }
        break;
    }
}
