/* unit_09B0BC50: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B0BC50_game_task.
 * Owns the jump table jtbl_09C0DED8_game_task (6 words, cases 0-5).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09B0BCE8_game_task(Unk09AC46B0 *self, Unk089BC65C_790 *arg1);
void func_09B0BD70_game_task(Unk09AC46B0 *self, Unk089BC65C_790 *arg1);
void func_09B0BEF8_game_task(Unk09AC46B0 *self, Unk089BC65C_790 *arg1);
void func_09B0BF60_game_task(Unk09AC46B0 *self, Unk089BC65C_790 *arg1);
void func_09B0BFC8_game_task(Unk09AC46B0 *self, Unk089BC65C_790 *arg1);
void func_09B0C030_game_task(Unk09AC46B0 *self, Unk089BC65C_790 *arg1);
void func_09B0BC50_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg1);
}

void func_09B0BC50_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg1) {
    switch (self->unk299) {
    case 0:
        func_09B0BCE8_game_task(self, arg1);
        break;
    case 1:
        func_09B0BD70_game_task((Unk09AC46B0 *)(UnkObj_A *)self, arg1);
        break;
    case 2:
        func_09B0BEF8_game_task(self, arg1);
        break;
    case 3:
        func_09B0BF60_game_task(self, arg1);
        break;
    case 4:
        func_09B0BFC8_game_task(self, arg1);
        break;
    case 5:
        func_09B0C030_game_task(self, arg1);
        break;
    }
}
