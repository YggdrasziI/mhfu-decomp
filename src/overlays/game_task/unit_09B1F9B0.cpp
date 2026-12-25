/* unit_09B1F9B0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1F9B0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B27728_game_task(Unk09AC46B0 *);
void func_09B1F9B0_game_task(Unk09AC46B0 *o, s32 arg1);
}

/* func_09B1F9B0_game_task (game_task.ovl, ULES01213): two-state step on
 * the byte at 0x1D5: set-up with func_09AC5228_game_task (0x34), then a
 * wait on the flag at 0xBC before clearing the byte at 0x523 and calling
 * func_09B27728_game_task.
 */
void func_09B1F9B0_game_task(Unk09AC46B0 *o, s32 arg1)
{
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        func_09AC5228_game_task(o, 0x34, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk523 = 0;
            o->unk1D5 += 1;
            func_09B27728_game_task(o);
        }
        break;
    }
}
