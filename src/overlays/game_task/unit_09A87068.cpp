/* unit_09A87068: 0x09A87068-0x09A87118, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A87068_game_task.
 */
#include "unk_main.h"

/* func_09A87068_game_task (game_task.ovl, ULES01213) */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned long long u64;

extern Unk08A631A0 *D_08A631A0;
extern "C" u16 func_088900C4(Unk08A631A0 *, s32);

extern "C" void func_09A87068_game_task(char *p) {
    if ((bool)(*(u64 *)(p + 0x11E0) & 0x8000000) == 1) {
        if (*(u16 *)(p + 0x11B4) == 0) {
            *(u16 *)(p + 0x11B4) = 9000;
            if (*(u16 *)(*(char **)(p + 0x1214) + 0x10F8) <= 0) {
                if (func_088900C4(D_08A631A0, 1) % 100 < *(s8 *)(p + 0x120A)) {
                    *(u16 *)(p + 0x10F8) = 300;
                }
            }
        } else {
            *(u16 *)(p + 0x11B4) -= 1;
        }
    }
}
