/* unit_09A90C98: 0x09A90C98-0x09A90CF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A90C98_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

s32 func_09A90C98_game_task(char *p) {
    if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 0) {
        return 0;
    }
    if ((*(s32 *)(p + 0x484) & 0x4000) && *(s16 *)(p + 0x55A) >= 75) {
        return 1;
    }
    return 0;
}
