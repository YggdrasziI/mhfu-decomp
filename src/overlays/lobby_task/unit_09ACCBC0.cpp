/* unit_09ACCBC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACCBC0_lobby_task.
 */
#include "unk_village.h"
#include "unk_objects.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u32 func_09C1B640(Unk09CFB898 *, s32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern Unk09CFB898 *D_09CFB898;
void func_09ACCBC0_lobby_task(Unk089BB034 *self);
}

void func_09ACCBC0_lobby_task(Unk089BB034 *self) {
    switch (self->unk1D6) {
    case 0:
        if (func_09C1B640(D_09CFB898, self->unk1E6) < 2) {
            self->unk1F4 = 0;
        }
        self->unk4EE = 0;
        self->unk4B0.x = self->unk200.x;
        self->unk4B0.y = self->unk200.y;
        *(f32 *)((char *)self + 0x4B8) = self->unk200.z;
        *(f32 *)((char *)self + 0x4BC) = self->unk200.w;
        self->unk1D6 += 1;
    case 1:
        self->unk200.x = self->unk4B0.x;
        self->unk200.y = self->unk4B0.y;
        self->unk200.z = *(f32 *)((char *)self + 0x4B8);
        self->unk200.w = *(f32 *)((char *)self + 0x4BC);
        func_09ABD108_lobby_task(self, 0x40E, 4, 0, 0);
        self->unk1D6 += 1;
        break;
    case 2:
        if ((self->unk80.unk10[0].unk2C & 1) == 0) {
            self->unk1D6 -= 1;
        }
        break;
    }
}
