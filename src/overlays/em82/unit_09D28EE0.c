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

extern u8 func_08864348(char *, s32, f32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_09AC8CF8(UnkObj_A *, s32 *);
extern void func_09AD8638(UnkObj_A *);
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1D140_em82(UnkObj_A *p);
extern void func_09D2D188_em82(char *p, s8 a1);
extern void func_09D2D228_em82(char *p);

void func_09D28EE0_em82(char *self) {
    char *q;
    u8 s;

    *(u8 *)(self + 0x4B4) = 5;
    *(s16 *)(self + 0x35E) = 5;
    *(s16 *)(self + 0x2BA) = 5;
    *(s32 *)(self + 0x410) &= ~1;
    *(s32 *)(self + 0x4B0) = 0x3F800000;
    *(s16 *)(self + 0x56C) = 5;
    *(s32 *)(self + 0x638) |= 0x20;
    s = *(u8 *)(self + 0x1D5);
    q = self + 0x790;
    switch (s) {
    case 0:
        *(u8 *)(self + 0x1D5) = s + 1;
        *(s32 *)(self + 0x410) &= ~2;
        func_09AD8638((UnkObj_A *)self);
        *(s32 *)(self + 0x638) &= ~0x8000;
        *(s32 *)(self + 0x4) |= 4;
        *(s16 *)(q + 0x5E) = 0;
        *(s32 *)(self + 0x414) = 0x38;
        break;
    case 1:
        (*(s32 *)(self + 0x414))--;
        (*(s16 *)(q + 0x5E))++;
        if (*(s32 *)(self + 0x414) <= 0) {
            (*(u8 *)(self + 0x1D5))++;
            *(s32 *)(self + 0x200) = 0x45F87000;
            *(s32 *)(self + 0x204) = 0x3F4CCCCD;
            *(s32 *)(self + 0x208) = 0x4602F000;
            *(s32 *)(self + 0x1F4) = 0x638E;
            func_09AC5520((UnkObj_A *)self, 0x41B, 0, 0, 0);
            func_09AC5520((UnkObj_A *)self, 0x4E3, 0, 0, 1);
            func_09AC5520((UnkObj_A *)self, 0x5AB, 0, 0, 2);
            *(s32 *)(self + 0x638) |= 0x8000;
            *(s32 *)(self + 0x4) &= ~4;
        }
        break;
    case 2:
        (*(s16 *)(q + 0x5E))++;
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09AC5520((UnkObj_A *)self, 0x41B, 0, 0, 0);
            func_09AC5520((UnkObj_A *)self, 0x4E3, 0, 0, 1);
            func_09AC5520((UnkObj_A *)self, 0x5AB, 0, 0, 2);
        }
        break;
    case 3:
        (*(s16 *)(q + 0x5E))++;
        if (func_08864348(self + 0x80, 0, 310.0f)) {
            (*(u8 *)(self + 0x1D5))++;
            func_09AC5520((UnkObj_A *)self, 0x44C, 6, 0x14, 0);
            func_09AC5520((UnkObj_A *)self, 0x514, 6, 0x14, 1);
            func_09AC5520((UnkObj_A *)self, 0x5DC, 6, 0x14, 2);
        }
        break;
    case 4:
        (*(s16 *)(q + 0x5E))++;
        if (func_08864348(self + 0x80, 0, 214.0f)) {
            (*(u8 *)(self + 0x1D5))++;
            *(s32 *)(self + 0x1F4) = 0x638F;
            func_09AC5520((UnkObj_A *)self, 0x41C, 0, 0x18, 0);
            func_09AC5520((UnkObj_A *)self, 0x4E4, 0, 0x18, 1);
            func_09AC5520((UnkObj_A *)self, 0x5AC, 0, 0x18, 2);
        }
        break;
    case 5:
        if (++*(s16 *)(q + 0x5E) >= 0x1F8) {
            (*(u8 *)(self + 0x1D5))++;
            *(s32 *)(q + 0x18) = 0;
            *(s32 *)(q + 0x10) = 0;
            *(s32 *)(q + 0x14) = *(s32 *)(self + 0x1F4);
            func_09D2D188_em82(self, 0);
            *(u8 *)(self + 0x280) = 2;
        }
        break;
    case 6:
        (*(s16 *)(q + 0x5E))++;
        func_09D2D228_em82(self);
        func_09AC8CF8((UnkObj_A *)self, (s32 *)(q + 0x10));
        if (func_08864348(self + 0x80, 0, 180.0f)) {
            (*(u8 *)(self + 0x1D5))++;
            *(f32 *)(self + 0x204) = *(f32 *)(self + 0x2CC);
            *(u8 *)(self + 0x280) = 0;
            func_09AC5520((UnkObj_A *)self, 0x421, 6, 0, 0);
            func_09AC5520((UnkObj_A *)self, 0x4E9, 6, 0, 1);
            func_09AC5520((UnkObj_A *)self, 0x5B1, 6, 0, 2);
        }
        break;
    case 7:
        (*(s16 *)(q + 0x5E))++;
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09AC5520((UnkObj_A *)self, 0x451, 6, 0, 0);
            func_09AC5520((UnkObj_A *)self, 0x519, 6, 0, 1);
            func_09AC5520((UnkObj_A *)self, 0x5E1, 6, 0, 2);
        }
        break;
    case 8:
        (*(s16 *)(q + 0x5E))++;
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            *(s32 *)(self + 0x4B0) = 0;
            *(s32 *)(self + 0x638) &= ~0x8000;
            *(s32 *)(self + 0x4) |= 4;
        }
        break;
    case 9:
        if (++*(s16 *)(q + 0x5E) >= 0x36B) {
            (*(u8 *)(self + 0x1D5))++;
            *(s32 *)(self + 0x200) = 0x45F3C000;
            *(s32 *)(self + 0x204) = 0x3F4CCCCD;
            *(s32 *)(self + 0x208) = 0x4602F000;
            *(s32 *)(self + 0x1F4) = 0xC001;
            func_09AC5520((UnkObj_A *)self, 0x45A, 0, 0, 0);
            func_09AC5520((UnkObj_A *)self, 0x522, 0, 0, 1);
            func_09AC5520((UnkObj_A *)self, 0x5EA, 0, 0, 2);
            *(s32 *)(self + 0x4B0) = 0x3F800000;
            *(s32 *)(self + 0x638) |= 0x8000;
            *(s32 *)(self + 0x4) &= ~4;
        }
        break;
    case 10:
        (*(s16 *)(q + 0x5E))++;
        if (func_08864348(self + 0x80, 0, 190.0f)) {
            (*(u8 *)(self + 0x1D5))++;
            func_09AC5520((UnkObj_A *)self, 0x456, 10, 0, 0);
            func_09AC5520((UnkObj_A *)self, 0x51E, 10, 0, 1);
            func_09AC5520((UnkObj_A *)self, 0x5E6, 10, 0, 2);
        }
        break;
    case 11:
        (*(s16 *)(q + 0x5E))++;
        if (func_08864348(self + 0x80, 0, 30.0f)) {
            (*(u8 *)(self + 0x1D5))++;
            *(s32 *)(self + 0x200) = 0x45F3C000;
            *(s32 *)(self + 0x204) = 0x3F4CCCCD;
            *(s32 *)(self + 0x208) = 0x4602F000;
            *(s32 *)(q + 0x14) = *(s32 *)(self + 0x1F4) = 0xC001;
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
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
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
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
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
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09AC5520((UnkObj_A *)self, 0x459, 0, 0, 0);
            func_09AC5520((UnkObj_A *)self, 0x521, 0, 0, 1);
            func_09AC5520((UnkObj_A *)self, 0x5E9, 0, 0, 2);
        }
        break;
    case 15:
        (*(s16 *)(q + 0x5E))++;
        if (func_0884FB38(D_089CC438, 0x165) == 1) {
            (*(u8 *)(self + 0x1D5))++;
            *(u8 *)(self + 0x4B4) = 0;
            *(s16 *)(self + 0x35E) = 0;
            *(s16 *)(self + 0x2BA) = 0;
            *(s32 *)(self + 0x410) |= 1;
            *(s16 *)(self + 0x56C) = 0;
            *(s32 *)(self + 0x638) &= ~0x20;
            func_09D1D140_em82((UnkObj_A *)self);
        } else {
            func_08865A64((UnkObj_A *)self, 0x20000);
            func_09D2D228_em82(self);
            func_09AC8CF8((UnkObj_A *)self, (s32 *)(q + 0x10));
        }
        break;
    }
}
