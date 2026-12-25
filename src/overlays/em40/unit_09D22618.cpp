/* unit_09D22618: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22618_em40.
 * Same code as func_09D22828_em40 (src/overlays/em40/unit_09D22828.c) with other constants;
 * state 0 falls through into state 1.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D22618_em40 (em40.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09C18FD0 *D_09C18FD0;

extern s32 func_09AD95B8(Unk09AC46B0 *, u16, u16, u16, u16);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C8A430(float, UnkObj_A *, s32, s32);
extern void func_09C7F280(UnkObj_A *, s16, s32, s32);
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern void func_09AD9508(Unk09AC46B0 *);
extern void func_09AC8630(UnkObj_A *, s32, s32);
extern void func_09D1CDC8_em40(Unk09AC46B0 *);
void func_09D22618_em40(Unk089BB798 *self);
}

void func_09D22618_em40(Unk089BB798 *self) {
    Unk089BB798_790 *q;
    u8 s;

    s = self->unk1D5;
    q = &self->unk790;
    switch (s) {
    case 0:
        self->unk1D5 = s + 1;
        self->unk280 = 0;
        /* fall through */
    case 1:
        if (func_09AD95B8(self, 0xE38, 3, 6, 5)) {
            (self->unk1D5)++;
            self->unk410 &= ~2;
            func_09AC5228((UnkObj_A *)self, 0x2F, 0, 0);
        }
        break;
    case 2:
        if (func_08864408(154.0f, &self->unk80, 0) && !func_08864408(276.0f, &self->unk80, 0)) {
            if ((D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)self, 0x1A, func_088900C4(D_08A631A0, 1) & 1);
            }
        } else if (func_08864348(&self->unk80, 0, 78.0f)) {
            func_09C7F280((UnkObj_A *)self, 0x24, 1, 0);
            func_09C7F280((UnkObj_A *)self, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, self, 0x22, 0, 0, 0xFC73, 0);
        }
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk410 &= ~2;
            (self->unk1D5)++;
            if (--q->unk1A <= 0) {
                func_09D1CDC8_em40(self);
            } else {
                func_09AD9508(self);
                func_09AC8630((UnkObj_A *)self, 3, 14);
            }
        }
        break;
    }
}
