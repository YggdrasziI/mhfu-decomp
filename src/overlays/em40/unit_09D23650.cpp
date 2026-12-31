/* func_09D23650_em40 (em40.ovl, ULES01213) */
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern s32 func_09AD95B8(Unk09AC46B0 *, u16, u16, u16, u16);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09C8A430(float, UnkObj_A *, s32, s32);
extern void func_09C7F280(UnkObj_A *, s16, s32, s32);
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, u16, s32);
extern void func_09D1CDC8_em40(Unk089BB798 *);
void func_09D23650_em40(Unk089BB798 *self);
}

static inline s32 is_state_28(Unk09AC46B0 *p) {
    return (s32)(p->unk1E8 == 0x28);
}

static inline u16 deg_to_angle(f32 deg) {
    return (s32)(0.5f + 65536.0f * deg / 360.0f);
}

void func_09D23650_em40(Unk089BB798 *self) {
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
            func_09AC5228(self, 0x69, 0, 0);
        }
        break;
    case 2:
        if (func_08864408(256.0f, &self->unk80, 0) && !func_08864408(316.0f, &self->unk80, 0)) {
            if ((D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, self, 0x1A, 1);
            }
        }
        if (func_08864348(&self->unk80, 0, 78.0f)) {
            func_09C7F280(self, 0x24, 1, 0);
            func_09C7F280(self, 0x24, 2, 0);
            if (is_state_28(self) == 1) {
                func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0,
                              deg_to_angle((self->unk322 & 1) * 2 - 10), deg_to_angle(0.0f));
            } else {
                func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, deg_to_angle(-10.0f), deg_to_angle(0.0f));
            }
        }
        if (func_08864348(&self->unk80, 0, 120.0f)) {
            func_09C7F280(self, 0x24, 1, 0);
            func_09C7F280(self, 0x24, 2, 0);
            if (is_state_28(self) == 1) {
                func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0,
                              deg_to_angle((self->unk322 & 1) * 2 - 11), deg_to_angle(-1.0f));
            } else {
                func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, deg_to_angle(-11.0f), deg_to_angle(-1.0f));
            }
        }
        if (func_08864348(&self->unk80, 0, 164.0f)) {
            func_09C7F280(self, 0x24, 1, 0);
            func_09C7F280(self, 0x24, 2, 0);
            if (is_state_28(self) == 1) {
                func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0,
                              deg_to_angle((self->unk322 & 1) * 2 - 12), deg_to_angle(2.0f));
            } else {
                func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, deg_to_angle(-12.0f), deg_to_angle(1.0f));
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
