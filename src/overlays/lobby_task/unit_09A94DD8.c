/* unit_09A94DD8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94DD8_lobby_task.
 */
#include "unk_game.h"

/* Whether the reward for 100 points is due and not given yet. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

u8 func_09A94DD8_lobby_task(char *arg0) {
    char *p = (char *)D_089CC438 + 0x6A360;

    if (*(u8 *)(p + 3) == 0 && *(u32 *)(p + 0x1C) >= 100) {
        return 1;
    }
    return 0;
}
