/* unit_09ACB2E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACB2E0_lobby_task.
 */
#include "unk_objects.h"
#include "unk_main.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Step {
    char pad0[0xC];
    u16 hC;
    char padE[0x14 - 0xE];
} Step;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
void func_09ACB2E0_lobby_task(UnkObj_A *self);
}

void func_09ACB2E0_lobby_task(UnkObj_A *self) {
    s32 r;

    switch (self->unk1D5) {
    case 0:
        switch (self->unk1D6) {
        case 0:
            self->unk414 = (u8)func_088900C4(D_08A631A0, 1);
            self->unk1D6++;
            func_09ABD108_lobby_task(self, 0x410, 0, 0, 0);
            break;
        case 1:
            if (self->unk414 != 0) {
                self->unk414--;
            }
            if (self->unk414 == 0) {
                r = func_088900C4(D_08A631A0, 1) % 100;
                if (r < 20) {
                    self->unk1D5 = 0;
                    self->unk1D6 = 0;
                } else if (r < 70) {
                    self->unk1D5 = 1;
                    self->unk1D6 = 0;
                } else {
                    self->unk1D5 = 2;
                    self->unk1D6 = 0;
                }
            }
            break;
        }
        break;
    case 1:
        switch (self->unk1D6) {
        case 0:
            func_09ABD108_lobby_task(self, 0x411, 0, 0, 0);
            self->unk1D6++;
            break;
        case 1:
            if (!(self->unk80.unk10[0].unk2C & 1)) {
                self->unk1D5 = 0;
                self->unk1D6 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (self->unk1D6) {
        case 0:
            func_09ABD108_lobby_task(self, 0x412, 0, 0, 0);
            self->unk1D6++;
            break;
        case 1:
            if (!(self->unk80.unk10[0].unk2C & 1)) {
                self->unk1D5 = 0;
                self->unk1D6 = 0;
            }
            break;
        }
        break;
    }
}
