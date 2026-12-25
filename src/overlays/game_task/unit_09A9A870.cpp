/* unit_09A9A870: 0x09A9A870-0x09A9A8E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9A870_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern u8 func_088D6A1C(UnkObj_A *, u8);
u8 func_09A9A870_game_task(Unk09A652A0 *p);
}

u8 func_09A9A870_game_task(Unk09A652A0 *p) {
    if ((u8)func_088D6A1C(p, 0x5F) == 1) {
        return 1;
    }
    switch (p->unk113A) {
    case 0x36E:
    case 0x472:
    case 0x473:
        return 1;
    }
    return 0;
}
