/* unit_09AF49B8: 0x09AF49B8-0x09AF4A20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF49B8_game_task.
 */
#include "unk_objects.h"

/* func_09AF49B8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AF4288_game_task(Unk09AC46B0 *);
void func_09AF49B8_game_task(Unk09AC46B0 *o);
}

static inline u8 flag_set(Unk09AC46B0 *o) {
    return (o->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09AF49B8_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        func_09AC5228_game_task(o, 0x25, 0, 0);
        break;
    case 1:
        if (!flag_set(o)) {
            func_09AF4288_game_task(o);
        }
        break;
    }
}
