/* unit_09A7FCD8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7FCD8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_classes.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

u8 func_09A7FCD8_lobby_task(Unk09B23698 *self) {
    if (self->unk4->unk480 == 4) {
        return (u32)(D_089CC438->unk4A0.unk401D - 3) < 2;
    }
    return 0;
}
