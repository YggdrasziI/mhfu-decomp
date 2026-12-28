/* unit_09A63848: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A63848_lobby_task.
 */
#include "unk_game.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern u8 D_09B02D40_lobby_task[][6];

extern s32 func_09A63908_lobby_task(Unk09B22D70_12C74 *, u8);

s32 func_09A63848_lobby_task(Unk09B22D70_12C74 *arg0, u8 arg1) {
    if ((u8)func_09A63908_lobby_task(arg0, arg1) == 1) {
        u8 k = arg0->unk1;

        if (k == 4 && arg1 == 4 && D_089CC438->unk6ADE3 == 0) {
            return 0;
        }
        if (D_09B02D40_lobby_task[k][arg1] != 0) {
            return 1;
        }
    }
    return 0;
}
