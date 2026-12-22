/* unit_09A6F310: 0x09A6F310-0x09A6F390, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6F310_game_task.
 */
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;

extern s32 func_088564F8(char *);

s32 func_09A6F310_game_task(char *self, u8 mode) {
    u16 id = D_089CC438->unk6AF0E;

    if (id == func_088564F8((char *)D_089CC438)) {
        return 0;
    }
    if (mode == 1 && D_089CC438->unk38C >= 2) {
        return 0;
    }
    return 1;
}
