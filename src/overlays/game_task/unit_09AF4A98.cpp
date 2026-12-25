/* unit_09AF4A98: 0x09AF4A98-0x09AF4B48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4A98_game_task.
 */
#include "unk_objects.h"

/* func_09AF4A98_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AF4288_game_task(Unk09AC46B0 *o);
void func_09AF4A98_game_task(Unk09AC46B0 *o);
}

static inline u8 test_flag(Unk09AC46B0 *o) {
    return (o->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09AF4A98_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk414 = 150;
        func_09AC5228_game_task(o, 0x20, 0, 0);
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            func_09AC5228_game_task(o, 0x22, 4, 4);
        }
        break;
    case 2:
        if (!test_flag(o)) {
            func_09AF4288_game_task(o);
        }
        break;
    }
}
