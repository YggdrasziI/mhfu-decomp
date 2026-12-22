/* unit_09ACC710: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACC710_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern s32 func_08864348(char *, s32, f32);
extern u16 func_088900C4(char *, s32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern char *D_08A631A0;

void func_09ACC710_lobby_task(UnkObj_A *self) {
    switch (self->unk1D6) {
    case 0:
        *(u8 *)((char *)self + 0x4EE) = 0;
        self->unk4B0 = self->unk200;
        *(f32 *)((char *)self + 0x4B4) = self->unk204;
        *(f32 *)((char *)self + 0x4B8) = self->unk208;
        *(f32 *)((char *)self + 0x4BC) = *(f32 *)((char *)self + 0x20C);
        *(s16 *)((char *)self + 0x4D2) = self->unk1F4;
        self->unk1D6 += 1;
    case 1:
        func_09ABD108_lobby_task(self, 0x41E, 12, 0, 0);
        self->unk1D6 += 1;
        break;
    case 2:
        if (func_08864348(self->unk80, 0, 42.0f)) {
            func_09ABD108_lobby_task(self, 0x43C, 14, 8, 0);
            self->unk414 = 20;
            *(s16 *)((char *)self + 0x4D4) = -(0x1555 / self->unk414);
            self->unk1D6 += 1;
        }
        break;
    case 3:
        if (self->unk414 != 0) {
            self->unk1F4 += *(s16 *)((char *)self + 0x4D4);
            self->unk414 -= 1;
        }
        if (func_08864348(self->unk80, 0, 62.0f)) {
            func_09ABD108_lobby_task(self, 0x41E, 14, 0x2C, 0);
            self->unk1D6 += 1;
        }
        break;
    case 4:
        if (func_08864348(self->unk80, 0, 80.0f)) {
            func_09ABD108_lobby_task(self, 0x43C, 14, 8, 0);
            self->unk414 = 20;
            *(s16 *)((char *)self + 0x4D4) = 0x2AAB / self->unk414;
            self->unk1D6 += 1;
        }
        break;
    case 5:
        if (self->unk414 != 0) {
            self->unk1F4 += *(s16 *)((char *)self + 0x4D4);
            self->unk414 -= 1;
        }
        if (func_08864348(self->unk80, 0, 62.0f)) {
            func_09ABD108_lobby_task(self, 0x41E, 14, 0x52, 0);
            self->unk1D6 += 1;
        }
        break;
    case 6:
        if (func_08864348(self->unk80, 0, 142.0f)) {
            func_09ABD108_lobby_task(self, 0x43C, 14, 8, 0);
            self->unk414 = 20;
            *(s16 *)((char *)self + 0x4D4) = -0x1555 / self->unk414;
            self->unk1D6 += 1;
        }
        break;
    case 7:
        if (self->unk414 != 0) {
            self->unk1F4 += *(s16 *)((char *)self + 0x4D4);
            self->unk414 -= 1;
        }
        if (func_08864348(self->unk80, 0, 62.0f)) {
            if ((func_088900C4(D_08A631A0, 1) & 7) == 0) {
                self->unk1D6 = 20;
            } else {
                func_09ABD108_lobby_task(self, 0x41E, 14, 0x90, 0);
                self->unk1D6 += 1;
            }
        }
        break;
    case 8:
        if ((self->unkBC & 1) == 0) {
            self->unk200 = self->unk4B0;
            self->unk204 = *(f32 *)((char *)self + 0x4B4);
            self->unk208 = *(f32 *)((char *)self + 0x4B8);
            *(f32 *)((char *)self + 0x20C) = *(f32 *)((char *)self + 0x4BC);
            self->unk1F4 = *(s16 *)((char *)self + 0x4D2);
            func_09ABD108_lobby_task(self, 0x41E, 0, 0, 0);
            self->unk1D6 = 2;
        }
        break;
    case 20:
        *(u8 *)((char *)self + 0x482) = 1;
        func_09ABD108_lobby_task(self, 0x407, 0x16, 14, 0);
        self->unk1D6 += 1;
        break;
    case 21:
        *(u8 *)((char *)self + 0x482) = 1;
        if ((self->unkBC & 1) == 0) {
            self->unk414 = (func_088900C4(D_08A631A0, 1) & 0x3F) + 0x40;
            self->unk1D6 += 1;
        }
        break;
    case 22:
        if (self->unk414 != 0) {
            self->unk414 -= 1;
        }
        if (self->unk414 == 0) {
            func_09ABD108_lobby_task(self, 0x427, 4, 0, 0);
            self->unk1D6 += 1;
        }
        break;
    case 23:
        if ((self->unkBC & 1) == 0) {
            func_09ABD108_lobby_task(self, 0x41E, 14, 0x90, 0);
            self->unk1D6 = 8;
        }
        break;
    }
}
