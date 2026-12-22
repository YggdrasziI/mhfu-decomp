/* unit_09A6A1D0: 0x09A6A1D0-0x09A6A270, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6A1D0_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern s32 func_09A6A708_game_task(char *p);

void func_09A6A1D0_game_task(char *p, s16 d)
{
    if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) != 0) {
        if (d < 0) {
            if ((u8)func_09A6A708_game_task(p) == 1) {
                return;
            }
        }
        *(s16 *)(p + 0x55A) += d;
        if (*(s16 *)(p + 0x55A) < 0) {
            *(s16 *)(p + 0x55A) = 0;
        }
        if (*(s16 *)(p + 0x62E) < *(s16 *)(p + 0x55A)) {
            *(s16 *)(p + 0x55A) = *(s16 *)(p + 0x62E);
        }
    }
}
