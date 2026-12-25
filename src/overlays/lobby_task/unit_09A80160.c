/* unit_09A80160: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A80160_lobby_task.
 */
#include "unk_shop.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

s16 func_09A80160_lobby_task(Unk09B23698 *o) {
    s32 n = o->unk48;

    s16 ret = 8;

    if (n < (o->unk32 + 1) * 8) {
        ret = n % 8;
    }
    return ret;
}
