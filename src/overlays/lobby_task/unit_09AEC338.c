/* unit_09AEC338: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEC338_lobby_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;

u8 func_09AEC338_lobby_task(char *self, u8 *slot, s32 dir) {
    s32 i = 0;

    if (dir > 0) {
        do {
            (*slot)++;
            if (*slot >= 20) {
                *slot = 0;
            }
            if (*(u16 *)((char *)D_089CC438 + *slot * 0x20 + 0x47D4) != 0xFFFF) {
                return 1;
            }
            i++;
        } while (i < 20);
    } else {
        do {
            if (*slot > 0) {
                *slot = *slot - 1;
            } else {
                *slot = 19;
            }
            if (*(u16 *)((char *)D_089CC438 + *slot * 0x20 + 0x47D4) != 0xFFFF) {
                return 1;
            }
            i++;
        } while (i < 20);
    }
    return 0;
}
