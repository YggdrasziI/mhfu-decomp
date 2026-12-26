/* unit_09B54088: 0x09B54088-0x09B54130, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B54088_game_task.
 */
#include "unk_kinds.h"

/* func_09B54088_game_task: sets several state bytes, then runs a two-step
 * state machine on the byte at +0x1D5 calling virtual slot 0x88.
 * Obj is a placeholder class. */
typedef int s32;
typedef unsigned char u8;

extern "C" void func_09B54088_game_task(Unk089BCE3C *o);

void func_09B54088_game_task(Unk089BCE3C *o) {
    u8 s;

    o->unk790.unk53 = 0;
    o->unk230 = 0xFF;
    o->unk613 = 1;
    o->unk2BA = 2;
    o->unk4C0 = 2;
    o->unk523 = 1;
    o->unk575 = 2;
    o->unk276 = 2;
    s = o->unk1D5;
    switch (s) {
    case 0:
        o->unk1D5 = s + 1;
        o->unk280 = 0;
        o->vfunc_88(3, 6, 4);
        break;
    case 1:
        if ((s32)(o->unk6DB != 0) == 1) {
            o->vfunc_88(2, 6, 4);
        }
        break;
    }
}
