/* unit_09AACE80: 0x09AACE80-0x09AACF70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AACE80_game_task.
 */
#include "unk_objects.h"

/* func_09AACE80_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;

extern "C" u8 func_088D6A54(UnkObj_A *, u8);
extern "C" u8 func_088D6A1C(UnkObj_A *, u8);

extern "C" void func_09AACE80_game_task(Unk088CE05C *o, s16 v) {
    if (v > 0) {
        if (func_088D6A54(o, 5)) {
            v += v / 10;
        }
        if (func_088D6A1C(o, 0x97)) {
            v += v / 4;
        } else if (func_088D6A1C(o, 0x98)) {
            v -= v / 4;
        }
    }
    o->vfunc_68(v);
}
