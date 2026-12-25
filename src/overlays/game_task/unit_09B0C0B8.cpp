/* unit_09B0C0B8: 0x09B0C0B8-0x09B0C120, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0C0B8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B0C0B8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09B0C120_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg1);
extern void func_09B0C248_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg1);
extern void func_09B0C368_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg1);
void func_09B0C0B8_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg1);
}

void func_09B0C0B8_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg1) {
    switch (self->unk299) {
    case 0:
        func_09B0C120_game_task(self, arg1);
        break;
    case 1:
        func_09B0C248_game_task(self, arg1);
        break;
    case 2:
        func_09B0C368_game_task(self, arg1);
        break;
    }
}
