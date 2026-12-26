/* unit_09B03110: 0x09B03110-0x09B031A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B03110_game_task.
 */
#include "unk_objects.h"

/* func_09B03110_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AD8638_game_task(UnkObj_A *self);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09B03110_game_task(Unk09AC46B0 *self);
}

void func_09B03110_game_task(Unk09AC46B0 *self) {
    self->unk2BA = 5;
    switch (self->unk1D5) {
    case 0:
        self->unk1D5 += 1;
        func_09AD8638_game_task(self);
        self->unk4B0 = 1.0f;
        func_09AC5228_game_task(self, 1, 0, 0);
        *(s32 *)&self->unk200.x = 0x468AF900; /* 17788.5f */
        *(s32 *)&self->unk200.y = 0;
        *(s32 *)&self->unk200.z = 0x4688789A; /* 17468.3f */
        self->unk1F4 = 0x63FF;
        break;
    case 1:
        break;
    }
}
