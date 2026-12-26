/* unit_09ABD3B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD3B8_lobby_task.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_classes.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk08A631A0 *D_08A631A0;

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ABD480_lobby_task(UnkObj_A *, s32);
void func_09ABD3B8_lobby_task(Unk089BB034 *self, s32 a, u16 b);
}

void func_09ABD3B8_lobby_task(Unk089BB034 *self, s32 a, u16 b) {
    s32 i;

    if (*(u8 *)((char *)self + 0x4E8) == 0) {
        self->unk460 = self->unk298;
        self->unk461 = self->unk299;
        self->unk322 = func_088900C4(D_08A631A0, 1);
    } else {
        for (i = 0; i < 4; i++) {
            *(u8 *)((char *)self + i + 0x1A8) = 0;
            *(u16 *)((char *)self + i * 2 + 0x1B8) = 0;
            *(u16 *)((char *)self + i * 2 + 0x1B0) = 0;
        }
    }
    self->unk298 = a;
    self->unk299 = b;
    self->unk1D5 = 0;
    self->unk1D6 = 0;
    self->unk1D7 = 0;
    func_09ABD480_lobby_task(self, 0);
    self->unk80.unk10[0].unk4 = 2.0f;
    self->unk80.unk10[1].unk4 = 2.0f;
}
