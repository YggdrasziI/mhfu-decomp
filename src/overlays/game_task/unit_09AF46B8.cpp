/* unit_09AF46B8: 0x09AF46B8-0x09AF4740, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF46B8_game_task.
 */
#include "unk_objects.h"

/* func_09AF46B8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09AF46B8_game_task(Unk09AC46B0 *o);
}

void func_09AF46B8_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        if (o->unk324[0] != 0x3E9) {
            func_09AC5228_game_task(o, 1, 0, 0);
        }
        o->unk414 = (o->unk322 & 0xF) + 5;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk4B5 = 1;
        }
        break;
    }
}
