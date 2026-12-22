/* unit_09ACCBC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACCBC0_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern u32 func_09C1B640(char *, s32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern char *D_09CFB898;

void func_09ACCBC0_lobby_task(UnkObj_A *self) {
    switch (self->unk1D6) {
    case 0:
        if (func_09C1B640(D_09CFB898, self->unk1E6) < 2) {
            self->unk1F4 = 0;
        }
        *(u8 *)((char *)self + 0x4EE) = 0;
        self->unk4B0 = self->unk200;
        *(f32 *)((char *)self + 0x4B4) = self->unk204;
        *(f32 *)((char *)self + 0x4B8) = self->unk208;
        *(f32 *)((char *)self + 0x4BC) = *(f32 *)((char *)self + 0x20C);
        self->unk1D6 += 1;
    case 1:
        self->unk200 = self->unk4B0;
        self->unk204 = *(f32 *)((char *)self + 0x4B4);
        self->unk208 = *(f32 *)((char *)self + 0x4B8);
        *(f32 *)((char *)self + 0x20C) = *(f32 *)((char *)self + 0x4BC);
        func_09ABD108_lobby_task(self, 0x40E, 4, 0, 0);
        self->unk1D6 += 1;
        break;
    case 2:
        if ((self->unkBC & 1) == 0) {
            self->unk1D6 -= 1;
        }
        break;
    }
}
