/* unit_09B1F938: 0x09B1F938-0x09B1F9B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1F938_game_task.
 */
#include "unk_objects.h"

/* func_09B1F938_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B27728_game_task(Unk09AC46B0 *);
void func_09B1F938_game_task(Unk09AC46B0 *o);
}

static inline u8 flag_set(Unk09AC46B0 *o) {
    return (o->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09B1F938_game_task(Unk09AC46B0 *o) {
    o->unk4B6 = 2;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        func_09AC5228_game_task(o, 0x20, 0, 0);
        break;
    case 1:
        if (!flag_set(o)) {
            o->unk1D5 += 1;
            o->unk4B6 = 0;
            func_09B27728_game_task(o);
        }
        break;
    }
}
