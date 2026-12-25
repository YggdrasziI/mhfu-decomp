/* unit_09B07D28: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B07D28_game_task.
 * Owns the jump table jtbl_09C0DD70_game_task (8 words).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
extern void func_09B07DF0_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B0BC50_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B0C0B8_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B087D0_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B09DB0_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B0A6A0_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B0D728_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B0DD60_game_task(Unk089BC65C *, Unk089BC65C_790 *);
void func_09B07D28_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg1);
}

void func_09B07D28_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg1) {
    self->unk460 = self->unk298;
    self->unk461 = self->unk299;
    switch (self->unk298) {
    case 0:
        func_09B07DF0_game_task(self, arg1);
        break;
    case 1:
        func_09B0BC50_game_task(self, arg1);
        break;
    case 2:
        func_09B0C0B8_game_task(self, arg1);
        break;
    case 3:
        func_09B087D0_game_task(self, arg1);
        break;
    case 4:
        func_09B09DB0_game_task(self, arg1);
        break;
    case 5:
        func_09B0A6A0_game_task(self, arg1);
        break;
    case 6:
        func_09B0D728_game_task(self, arg1);
        break;
    case 7:
        func_09B0DD60_game_task(self, arg1);
        break;
    }
}
