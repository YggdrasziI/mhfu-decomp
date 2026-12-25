/* func_09D28EE0_em82 (em82, ULES01213): state machine on +0x1D5. */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;

extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_09AC8CF8(UnkObj_A *, s32 *);
extern void func_09AD8638(UnkObj_A *);
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1D140_em82(UnkObj_A *p);
extern void func_09D2D188_em82(Unk09AC46B0 *p, s8 a1);
extern void func_09D2D228_em82(Unk09AC46B0 *p);

void func_09D28EE0_em82(Unk09AC46B0 *self) {
    char *q;
    u8 s;

    self->unk4B4 = 5;
    self->unk35E = 5;
    self->unk2BA = 5;
    self->unk410 &= ~1;
    *(s32 *)&self->unk4B0 = 0x3F800000;
    self->unk56C = 5;
    self->unk638 |= 0x20;
    s = self->unk1D5;
    q = self->unk790;
    switch (s) {
    case 0:
        self->unk1D5 = s + 1;
        self->unk410 &= ~2;
        func_09AD8638((UnkObj_A *)self);
        self->unk638 &= ~0x8000;
        self->unk4 |= 4;
        *(s16 *)(q + 0x5E) = 0;
        self->unk414 = 0x38;
        break;
    case 1:
        (self->unk414)--;
        (*(s16 *)(q + 0x5E))++;
        if (self->unk414 <= 0) {
            (self->unk1D5)++;
            *(s32 *)&self->unk200 = 0x45F87000;
            *(s32 *)&self->unk204 = 0x3F4CCCCD;
            *(s32 *)&self->unk208 = 0x4602F000;
            self->unk1F4 = 0x638E;
            func_09AC5520((UnkObj_A *)self, 0x41B, 0, 0, 0);
            func_09AC5520((UnkObj_A *)self, 0x4E3, 0, 0, 1);
            func_09AC5520((UnkObj_A *)self, 0x5AB, 0, 0, 2);
            self->unk638 |= 0x8000;
            self->unk4 &= ~4;
        }
        break;
    case 2:
        (*(s16 *)(q + 0x5E))++;
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09AC5520((UnkObj_A *)self, 0x41B, 0, 0, 0);
            func_09AC5520((UnkObj_A *)self, 0x4E3, 0, 0, 1);
            func_09AC5520((UnkObj_A *)self, 0x5AB, 0, 0, 2);
        }
        break;
    case 3:
        (*(s16 *)(q + 0x5E))++;
        if (func_08864348(&self->unk80, 0, 310.0f)) {
            (self->unk1D5)++;
            func_09AC5520((UnkObj_A *)self, 0x44C, 6, 0x14, 0);
            func_09AC5520((UnkObj_A *)self, 0x514, 6, 0x14, 1);
            func_09AC5520((UnkObj_A *)self, 0x5DC, 6, 0x14, 2);
        }
        break;
    case 4:
        (*(s16 *)(q + 0x5E))++;
        if (func_08864348(&self->unk80, 0, 214.0f)) {
            (self->unk1D5)++;
            self->unk1F4 = 0x638F;
            func_09AC5520((UnkObj_A *)self, 0x41C, 0, 0x18, 0);
            func_09AC5520((UnkObj_A *)self, 0x4E4, 0, 0x18, 1);
            func_09AC5520((UnkObj_A *)self, 0x5AC, 0, 0x18, 2);
        }
        break;
    case 5:
        if (++*(s16 *)(q + 0x5E) >= 0x1F8) {
            (self->unk1D5)++;
            *(s32 *)(q + 0x18) = 0;
            *(s32 *)(q + 0x10) = 0;
            *(s32 *)(q + 0x14) = self->unk1F4;
            func_09D2D188_em82(self, 0);
            self->unk280 = 2;
        }
        break;
    case 6:
        (*(s16 *)(q + 0x5E))++;
        func_09D2D228_em82(self);
        func_09AC8CF8((UnkObj_A *)self, (s32 *)(q + 0x10));
        if (func_08864348(&self->unk80, 0, 180.0f)) {
            (self->unk1D5)++;
            self->unk204 = self->unk2CC;
            self->unk280 = 0;
            func_09AC5520((UnkObj_A *)self, 0x421, 6, 0, 0);
            func_09AC5520((UnkObj_A *)self, 0x4E9, 6, 0, 1);
            func_09AC5520((UnkObj_A *)self, 0x5B1, 6, 0, 2);
        }
        break;
    case 7:
        (*(s16 *)(q + 0x5E))++;
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09AC5520((UnkObj_A *)self, 0x451, 6, 0, 0);
            func_09AC5520((UnkObj_A *)self, 0x519, 6, 0, 1);
            func_09AC5520((UnkObj_A *)self, 0x5E1, 6, 0, 2);
        }
        break;
    case 8:
        (*(s16 *)(q + 0x5E))++;
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            *(s32 *)&self->unk4B0 = 0;
            self->unk638 &= ~0x8000;
            self->unk4 |= 4;
        }
        break;
    case 9:
        if (++*(s16 *)(q + 0x5E) >= 0x36B) {
            (self->unk1D5)++;
            *(s32 *)&self->unk200 = 0x45F3C000;
            *(s32 *)&self->unk204 = 0x3F4CCCCD;
            *(s32 *)&self->unk208 = 0x4602F000;
            self->unk1F4 = 0xC001;
            func_09AC5520((UnkObj_A *)self, 0x45A, 0, 0, 0);
            func_09AC5520((UnkObj_A *)self, 0x522, 0, 0, 1);
            func_09AC5520((UnkObj_A *)self, 0x5EA, 0, 0, 2);
            *(s32 *)&self->unk4B0 = 0x3F800000;
            self->unk638 |= 0x8000;
            self->unk4 &= ~4;
        }
        break;
    case 10:
        (*(s16 *)(q + 0x5E))++;
        if (func_08864348(&self->unk80, 0, 190.0f)) {
            (self->unk1D5)++;
            func_09AC5520((UnkObj_A *)self, 0x456, 10, 0, 0);
            func_09AC5520((UnkObj_A *)self, 0x51E, 10, 0, 1);
            func_09AC5520((UnkObj_A *)self, 0x5E6, 10, 0, 2);
        }
        break;
    case 11:
        (*(s16 *)(q + 0x5E))++;
        if (func_08864348(&self->unk80, 0, 30.0f)) {
            (self->unk1D5)++;
            *(s32 *)&self->unk200 = 0x45F3C000;
            *(s32 *)&self->unk204 = 0x3F4CCCCD;
            *(s32 *)&self->unk208 = 0x4602F000;
            *(s32 *)(q + 0x14) = self->unk1F4 = 0xC001;
            func_09AC5520((UnkObj_A *)self, 0x456, 0, 0, 0);
            func_09AC5520((UnkObj_A *)self, 0x51E, 0, 0, 1);
            func_09AC5520((UnkObj_A *)self, 0x5E6, 0, 0, 2);
            func_09D2D188_em82(self, 1);
        }
        break;
    case 12:
        (*(s16 *)(q + 0x5E))++;
        func_08865A64((UnkObj_A *)self, 0x20000);
        func_09D2D228_em82(self);
        func_09AC8CF8((UnkObj_A *)self, (s32 *)(q + 0x10));
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09AC5520((UnkObj_A *)self, 0x458, 0, 0, 0);
            func_09AC5520((UnkObj_A *)self, 0x520, 0, 0, 1);
            func_09AC5520((UnkObj_A *)self, 0x5E8, 0, 0, 2);
        }
        break;
    case 13:
        (*(s16 *)(q + 0x5E))++;
        func_08865A64((UnkObj_A *)self, 0x20000);
        func_09D2D228_em82(self);
        func_09AC8CF8((UnkObj_A *)self, (s32 *)(q + 0x10));
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09AC5520((UnkObj_A *)self, 0x457, 0, 0, 0);
            func_09AC5520((UnkObj_A *)self, 0x51F, 0, 0, 1);
            func_09AC5520((UnkObj_A *)self, 0x5E7, 0, 0, 2);
        }
        break;
    case 14:
        (*(s16 *)(q + 0x5E))++;
        func_08865A64((UnkObj_A *)self, 0x20000);
        func_09D2D228_em82(self);
        func_09AC8CF8((UnkObj_A *)self, (s32 *)(q + 0x10));
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09AC5520((UnkObj_A *)self, 0x459, 0, 0, 0);
            func_09AC5520((UnkObj_A *)self, 0x521, 0, 0, 1);
            func_09AC5520((UnkObj_A *)self, 0x5E9, 0, 0, 2);
        }
        break;
    case 15:
        (*(s16 *)(q + 0x5E))++;
        if (func_0884FB38(D_089CC438, 0x165) == 1) {
            (self->unk1D5)++;
            self->unk4B4 = 0;
            self->unk35E = 0;
            self->unk2BA = 0;
            self->unk410 |= 1;
            self->unk56C = 0;
            self->unk638 &= ~0x20;
            func_09D1D140_em82((UnkObj_A *)self);
        } else {
            func_08865A64((UnkObj_A *)self, 0x20000);
            func_09D2D228_em82(self);
            func_09AC8CF8((UnkObj_A *)self, (s32 *)(q + 0x10));
        }
        break;
    }
}
