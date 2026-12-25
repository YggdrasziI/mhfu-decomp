/* unit_09D22DB0: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22DB0_em82.
 * Same code as func_09D22B00_em20 (src/overlays/em20/unit_09D22B00.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D22DB0_em82 (em20.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern s32 func_09AD95B8(Unk09AC46B0 *, u16, u16, u16, u16);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0(UnkObj_A *, s32 *);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09D22358_em82(Unk089BB5A0 *, u8);
extern u8 func_09D22558_em82(Unk089BB5A0 *);
extern void func_09D2D140_em82(Unk09AC46B0 *);
extern void func_09D25690_em82(Unk09AC46B0 *);
void func_09D22DB0_em82(Unk089BB5A0 *self);
}

void func_09D22DB0_em82(Unk089BB5A0 *self) {
    Unk089BB5A0_790 *q;
    u8 s;

    s = self->unk1D5;
    q = &self->unk790;
    switch (s) {
    case 0:
        switch (self->unk1D6) {
        case 0:
            self->unk1D6 = self->unk1D6 + 1;
            self->unk280 = 0;
        case 1:
            if (func_09AD95B8(self, 0xE38, 3, 6, 5)) {
                self->unk410 &= ~2;
                (self->unk1D5)++;
                func_09AC5228((UnkObj_A *)self, 0x28, 0, 0);
                func_09D22358_em82(self, 5);
            }
            break;
        }
        break;
    case 1:
        if (func_08864408(60.0f, &self->unk80, 0) != 0) {
            self->unk280 = 2;
            func_09D22558_em82(self);
            (self->unk1D5)++;
        }
        break;
    case 2:
        self->unk76C -= self->unk248;
        func_09D22558_em82(self);
        if (self->unk76C <= 0.0f) {
            (self->unk1D5)++;
            self->unk254 = -10.0f;
        }
        if (self->unk76C <= 500.0f) {
            func_09D2D140_em82(self);
        }
        break;
    case 3:
        q->unk10 = 0;
        q->unk14 = self->unk1F4;
        q->unk18 = 0;
        func_09AC8DE0((UnkObj_A *)self, &q->unk10);
        if (self->unk76C <= 500.0f) {
            func_09D2D140_em82(self);
        }
        if (self->unk204 <= self->unk2CC) {
            (self->unk1D5)++;
            self->unk280 = 0;
            self->unk204 = self->unk2CC;
            func_09AC5228((UnkObj_A *)self, 0x29, 0, 0);
        }
        break;
    case 4:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5 = s + 1;
            func_09D25690_em82(self);
        }
        break;
    }
    if (self->unk204 < self->unk2CC) {
        self->unk204 = self->unk2CC;
    }
}
