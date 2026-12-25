/* unit_09AA6530: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA6530_lobby_task.
 */
#include "unk_shop.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

extern s32 func_08856CA0(Unk089CC438 *, u8);
extern s32 func_088516A4(Unk089CC438 *, u8, u8, u16, u8);

s32 func_09AA6530_lobby_task(Unk09B23698 *arg0, u8 arg1, u16 arg2) {
    char **obj = (char **)arg0;
    if (arg1 < 5) {
        u8 kind = func_08856CA0(D_089CC438, arg1);

        if (func_088516A4(D_089CC438, *(u8 *)(*obj + 0x4E0), kind, arg2, 1) == 0) {
            return 1;
        }
    }
    return 0;
}
