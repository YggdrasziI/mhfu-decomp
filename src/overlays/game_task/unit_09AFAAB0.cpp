/* unit_09AFAAB0: 0x09AFAAB0-0x09AFABD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFAAB0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AFAAB0_game_task (game_task.ovl, ULES01213): unless the flag is
 * set (one-case switch on the flag), clears the byte at 0x7A0+0x26 and, by the state at 0x46C (0, 1, 2),
 * calls func_09AC8630_game_task and, unless the halfword at 0x324 is
 * 0x3E9/0x3F5/0x3ED, func_09AC5228_game_task with 1/13/5; then sets bit 0
 * of the word at 0x410 and the byte at 0x790.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC8630_game_task(UnkObj_A *, u16, u16);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09AFAAB0_game_task(Unk089BC464 *self, u8 flag, u16 a2, u16 a3);
}

void func_09AFAAB0_game_task(Unk089BC464 *self, u8 flag, u16 a2, u16 a3) {
    Unk089BC464_790_10 *sub;

    sub = &self->unk790.unk10;
    switch (flag) {
    case 0:
        sub->unk26 = 0;
        switch (self->unk46C) {
        case 0:
            func_09AC8630_game_task(self, 0, 0);
            if (self->unk324[0] != 0x3E9) {
                func_09AC5228_game_task(self, 1, a2, a3);
            }
            break;
        case 1:
            func_09AC8630_game_task(self, 0, 10);
            if (self->unk324[0] != 0x3F5) {
                func_09AC5228_game_task(self, 13, a2, a3);
            }
            break;
        case 2:
            func_09AC8630_game_task(self, 0, 6);
            if (self->unk324[0] != 0x3ED) {
                func_09AC5228_game_task(self, 5, a2, a3);
            }
            break;
        }
        break;
    }
    self->unk410 |= 1;
    ((char *)self)[0x790] = 1;
}
