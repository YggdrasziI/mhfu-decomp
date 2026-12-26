/* unit_09D26398: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26398_em75.
 * Same code as func_09AE9478_game_task (src/overlays/game_task/unit_09AE9478.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D26398_em75 (em75.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
void func_09D26398_em75(Unk089BB69C *self);
}

void func_09D26398_em75(Unk089BB69C *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk410 &= ~2;
        if (self->unk324[0] != 0x3E9) {
            func_09AC5520(self, 0x3E9, 10, 0, 0);
        }
        if (self->unk324[1] != 0x4B1) {
            func_09AC5520(self, 0x4B1, 10, 0, 1);
        }
        if (self->unk324[2] != 0x579) {
            func_09AC5520(self, 0x579, 10, 0, 2);
        }
        break;
    case 1:
        if (--self->unk414 <= 0) {
            self->unk4B5 = 1;
        }
        break;
    }
}
