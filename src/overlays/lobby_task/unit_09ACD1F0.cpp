/* unit_09ACD1F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACD1F0_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern Unk08A631A0 *D_08A631A0;
extern char D_09B09CC0_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;
void func_09ACD1F0_lobby_task(Unk09AC46B0 *self);
}

void func_09ACD1F0_lobby_task(Unk09AC46B0 *self) {
    Unk09B22D70 *state = D_09B22D70_lobby_task;

    switch (self->unk1D6) {
    case 0:
        *(char **)((char *)self + 0x4E0) = D_09B09CC0_lobby_task;
        self->unk200.x = *(f32 *)(*(char **)((char *)self + 0x4E0) + 0x0);
        self->unk200.y = *(f32 *)(*(char **)((char *)self + 0x4E0) + 0x4);
        self->unk200.z = *(f32 *)(*(char **)((char *)self + 0x4E0) + 0x8);
        func_09ABD3B8_lobby_task(self, 0, *(u16 *)(*(char **)((char *)self + 0x4E0) + 0xC));
        self->unk4DC = 0;
        self->unk4D6 = 0;
        self->unk1D6 += 1;
        break;
    case 1:
        self->unk4EE = 0;
        func_09ABD108_lobby_task(self, 0x419, 10, 0, 0);
        self->unk1D6 += 1;
        break;
    case 2:
        if ((self->unk80.unk10[0].unk2C & 1) == 0) {
            switch (func_088900C4(D_08A631A0, 1) & 3) {
            case 0:
            case 3:
                self->unk1D6 -= 1;
                break;
            case 1:
                self->unk1D6 = 10;
                break;
            case 2:
                self->unk1D6 = 20;
                break;
            }
        }
        break;
    case 10:
        func_09ABD108_lobby_task(self, 0x41A, 4, 0, 0);
        self->unk1D6 += 1;
        break;
    case 11:
        if ((self->unk80.unk10[0].unk2C & 1) == 0) {
            self->unk1D6 = 1;
        }
        break;
    case 20:
        func_09ABD108_lobby_task(self, 0x41B, 4, 0, 0);
        self->unk1D6 += 1;
        break;
    case 21:
        if ((self->unk80.unk10[0].unk2C & 1) == 0) {
            self->unk1D6 = 1;
        }
        break;
    }
    if (*(s32 *)state == 6) {
        func_09ABD3B8_lobby_task(self, 0, 0x65);
    }
}
