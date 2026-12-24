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
extern void func_09B0FF10_game_task(UnkObj_A *);

static inline u8 is_busy(char *o)
{
    return (*(u16 *)(o + 0xBC) & 1) != 0;
}

void func_09B135D0_game_task(char *o)
{
    u8 state = *(u8 *)(o + 0x1D5);

    switch (state) {
    case 0:
        *(u8 *)(o + 0x280) = 0;
        *(u8 *)(o + 0x1D5) += 1;
        if (*(u16 *)(o + 0x324) != 0x3FD) {
            func_09AC5228_game_task((UnkObj_A *)o, 0x15, 0, 0);
        }
        func_09ABAEF0_game_task((UnkObj_A *)o);
        break;
    case 1:
        if (!is_busy(o)) {
            *(u8 *)(o + 0x1D5) = state + 1;
            func_09AC5228_game_task((UnkObj_A *)o, 0x10, 0, 0);
            *(s32 *)(o + 0x414) = 200;
        }
        break;
    case 2:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228_game_task((UnkObj_A *)o, 0x16, 0, 0);
        }
        break;
    case 3:
        if (!is_busy(o)) {
            *(u8 *)(o + 0x1D5) = state + 1;
            func_09B0FF10_game_task((UnkObj_A *)o);
        }
        break;
    }
}
