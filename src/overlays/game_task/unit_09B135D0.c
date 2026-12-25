/* unit_09B135D0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B135D0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09B0FF10_game_task(Unk09AC46B0 *);

static inline u8 is_busy(Unk09AC46B0 *o)
{
    return (o->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09B135D0_game_task(Unk09AC46B0 *o)
{
    u8 state = o->unk1D5;

    switch (state) {
    case 0:
        o->unk280 = 0;
        o->unk1D5 += 1;
        if (o->unk324 != 0x3FD) {
            func_09AC5228_game_task((UnkObj_A *)o, 0x15, 0, 0);
        }
        func_09ABAEF0_game_task((UnkObj_A *)o);
        break;
    case 1:
        if (!is_busy(o)) {
            o->unk1D5 = state + 1;
            func_09AC5228_game_task((UnkObj_A *)o, 0x10, 0, 0);
            o->unk414 = 200;
        }
        break;
    case 2:
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)o, 0x16, 0, 0);
        }
        break;
    case 3:
        if (!is_busy(o)) {
            o->unk1D5 = state + 1;
            func_09B0FF10_game_task((Unk09AC46B0 *)(char *)o);
        }
        break;
    }
}
