/* unit_09B12AB0: 0x09B12AB0-0x09B12B40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B12AB0_game_task.
 */
#include "unk_objects.h"

/* func_09B12AB0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B0FF38_game_task(Unk09AC46B0 *);
void func_09B12AB0_game_task(Unk09AC46B0 *o);
}

void func_09B12AB0_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk280 = 2;
        o->unk1D5 += 1;
        func_08865E40(o);
        func_09AC5228_game_task(o, 11, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09B0FF38_game_task(o);
        }
        break;
    }
}
