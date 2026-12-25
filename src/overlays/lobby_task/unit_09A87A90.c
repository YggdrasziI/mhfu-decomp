/* unit_09A87A90: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A87A90_lobby_task.
 */

#include "unk_shop.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

s8 func_09A87A90_lobby_task(Unk09B23820 *arg0) {
    switch (arg0->unk69) {
    case 0:
        return 6;
    case 1:
        return 3;
    case 2:
        return 5;
    case 3:
        return 3;
    case 4:
        return 3;
    default:
        return 3;
    }
}
