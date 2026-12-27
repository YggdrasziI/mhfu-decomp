/* unit_09AFAE30: 0x09AFAE30-0x09AFAF14, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFAE30_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8630_game_task(UnkObj_A *, u16, u16);
extern u8 func_09AF9DB0_game_task(Unk09AC46B0 *);
void func_09AFAE30_game_task(Unk089BC464 *self);
}

/* func_09AFAE30_game_task (game_task.ovl, ULES01213) */
void func_09AFAE30_game_task(Unk089BC464 *self) {
    char *sub = (char *)self + 0x7A0;

    switch (self->unk1D5) {
    case 0:
        self->unk1D5 = self->unk1D5 + 1;
        self->unk410 &= ~1;
        if (self->unk324[0] != 0x3EA) {
            self->unk200.x = *(f32 *)(sub + 0x10);
            self->unk200.y = *(f32 *)(sub + 0x14);
            self->unk200.z = *(f32 *)(sub + 0x18);
            self->unk1F4 = *(u16 *)(sub + 0x20);
            self->unk320 = *(u16 *)(sub + 0x20);
            func_09AC5228_game_task(self, 2, 2, 0);
        }
        *(u8 *)(sub + 0x26) = 0;
        break;
    case 1:
        if (func_09AF9DB0_game_task(self) == 1) {
            self->unk410 |= 1;
            func_09AC8630_game_task(self, 0, 2);
        }
        break;
    }
}
