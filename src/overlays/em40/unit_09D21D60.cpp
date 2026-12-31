/* unit_09D21D60: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21D60_em40.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D21D60_em40 (em40.ovl, ULES01213) */

typedef int s32;
typedef short s16;
typedef signed char s8;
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
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern void func_09D1CDC8_em40(Unk089BB798 *);
void func_09D21D60_em40(Unk089BB798 *self, u8 dir);
}

#define ANGLE(self) ((u16)(s32)(0.5f + 65536.0f * (f32)(((self)->unk322 & 1) * 2) / 360.0f))

void func_09D21D60_em40(Unk089BB798 *self, u8 dir) {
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
            switch (dir) {
            case 0: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0x5B0, 0); break;
            case 1: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, ANGLE(self), 0); break;
            case 2: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0, 0); break;
            case 3: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0xB6, 0); break;
            case 4: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0x16C, 0); break;
            case 5: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0x444, 0); break;
            }
        }
        if (func_08864348(&self->unk80, 0, 120.0f)) {
            func_09C7F280(self, 0x24, 1, 0);
            func_09C7F280(self, 0x24, 2, 0);
            switch (dir) {
            case 0: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0x4FA, 0xF1C8); break;
            case 1: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, ANGLE(self), 0xF1C8); break;
            case 2: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0xFF4B, 0xF1C8); break;
            case 3: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0, 0xF334); break;
            case 4: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0x16C, 0xF334); break;
            case 5: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0x38E, 0xF1C8); break;
            }
        }
        if (func_08864348(&self->unk80, 0, 164.0f)) {
            func_09C7F280(self, 0x24, 1, 0);
            func_09C7F280(self, 0x24, 2, 0);
            switch (dir) {
            case 0: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0x444, 0x9F5); break;
            case 1: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, ANGLE(self), 0x9F5); break;
            case 2: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0xFF4B, 0x9F5); break;
            case 3: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0, 0x889); break;
            case 4: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0x16C, 0x889); break;
            case 5: func_09B63D30(D_09C18FD0_game_task, self, 0x22, 0, 0, 0x2D8, 0x9F5); break;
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
