/* unit_09B0EB80: 0x09B0EB80-0x09B0EC18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0EB80_game_task.
 */
#include "unk_objects.h"

/* func_09B0EB80_game_task (game_task.ovl, ULES01213): two-state step on the
 * byte at 0x1D5; state 0 applies id 2 when the half at 0x324 is not 0x3EA and
 * sets the word at 0x414 to 600; state 1 turns the angle at 0x1F4 by 0x70
 * (kept to 16 bits) and sets the byte at 0x4B5 when 0x414 counts down to 0.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09B0EB80_game_task(Unk09AC46B0 *self);
}

void func_09B0EB80_game_task(Unk09AC46B0 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        if (self->unk324[0] != 0x3EA) {
            func_09AC5228_game_task(self, 2, 0, 0);
        }
        self->unk414 = 600;
        break;
    case 1:
        self->unk1F4 += 0x70;
        self->unk1F4 = *(u16 *)&self->unk1F4;
        if (--self->unk414 <= 0) {
            self->unk4B5 = 1;
        }
        break;
    }
}
