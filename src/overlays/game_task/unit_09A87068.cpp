/* unit_09A87068: 0x09A87068-0x09A87118, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A87068_game_task.
 */
#include "unk_objects.h"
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

extern "C" void func_09A87068_game_task(Unk09A652A0 *p) {
    if ((bool)(p->unk11E0 & 0x8000000) == 1) {
        if (p->unk11B4 == 0) {
            p->unk11B4 = 9000;
            if (*(u16 *)(((char *)p->unk1214) + 0x10F8) <= 0) {
                if (func_088900C4(D_08A631A0, 1) % 100 < *(s8 *)((char *)p + 0x120A)) {
                    p->unk10F8 = 300;
                }
            }
        } else {
            p->unk11B4 -= 1;
        }
    }
}
