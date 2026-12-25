/* unit_09AD1E40: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD1E40_lobby_task.
 */
#include "unk_village.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

#define S16(o) (*(s16 *)((char *)self + (o)))

extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABE3A8_lobby_task(UnkObj_A *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C1B7B0(Unk09CFB898 *, s32, s32);
extern u8 func_09C1C040(Unk09CFB898 *);
extern s32 func_09C1B600(Unk09CFB898 *);
extern u8 func_09C1E350(Unk09CFB898 *, u8);
extern void func_09C1C048(Unk09CFB898 *);

extern Unk09CFB898 *D_09CFB898;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;

void func_09AD1E40_lobby_task(UnkObj_A *self, s32 mode) {
    s32 id;

    switch (self->unk1D5) {
    case 0:
        if (mode == 0) {
            func_09ABE3A8_lobby_task((UnkObj_A *)(char *)self);
        }
        self->unk488 = 1.0f;
        self->unk4EE = 0;
        self->unk200 = 65.0f * self->unk1E6 + 4900.0f;
        func_09C1B7B0(D_09CFB898, self->unk1E6, 1);
        if (D_089CC438->unk4A0.unk69254.unk8[self->unk1E6].unk0 == 3) {
            self->unk4FB = 1;
            self->unk204 = 90.0f;
            self->unk208 = 4940.0f;
        } else {
            self->unk4FB = 0;
            self->unk204 = 0.0f;
            self->unk208 = 5025.0f;
        }
        self->unk1F4 = 0;
        func_09ABD108_lobby_task((UnkObj_A *)(char *)self, 0x3E9, 1, 0, 0);
        self->unk1D5++;
        break;
    case 1:
        if (func_09C1C040(D_09CFB898) == 1) {
            id = 0x442;
            if (mode == 0 && func_09C1B600(D_09CFB898) >= 2 && func_09C1E350(D_09CFB898, self->unk1E6) == 1 &&
                (func_088900C4(D_08A631A0, 1) & 7) == 0) {
                self->unk4EE = 2;
                id = 0x443;
            }
            if (mode != 2) {
                func_09ABD108_lobby_task((UnkObj_A *)(char *)self, id, 4, 0, 0);
            } else {
                func_09ABD108_lobby_task((UnkObj_A *)(char *)self, id, 0, 0x80, 0);
            }
            self->unk1D5++;
        }
        break;
    case 2:
        if (!(self->unk80.unk10[0].unk2C & 1)) {
            func_09C1C048(D_09CFB898);
            self->unk1D5++;
        }
        break;
    case 3:
        break;
    }
}
