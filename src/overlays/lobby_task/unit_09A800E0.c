/* unit_09A800E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A800E0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

u8 func_09A800E0_lobby_task(Unk09B23698 *o, u32 price) {
    return D_089CC438->unk4A0.unk69250 >= price;
}
