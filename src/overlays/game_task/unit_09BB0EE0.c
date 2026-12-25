/* unit_09BB0EE0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB0EE0_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern s32 func_09BB0E30_game_task(Unk09A652A0 *);

s32 func_09BB0EE0_game_task(Unk09A652A0 *o) {
    s32 r = (s16)func_09BB0E30_game_task(o);

    if (r != 0) {
        return r;
    }
    if (o->unk298 != 1) {
        return 0;
    }
    switch (o->unk299) {
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x17:
    case 0x1C:
    case 0x1D:
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x21:
    case 0x22:
        return 3;
    }
    return 0;
}
