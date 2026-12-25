/* unit_09AA6678: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA6678_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk08A62C54 *D_08A62C54;

extern u8 func_0885CD18(Unk08A62C54 *, u8, u16);

u8 func_09AA6678_lobby_task(Unk09B23698 *arg0, u8 arg1, u16 arg2) {
    u8 kind;

    if (arg1 < 5) {
        return 0;
    }
    kind = func_0885CD18(D_08A62C54, arg1, arg2);
    if (kind == 1 || kind == 5) {
        return 1;
    }
    return 0;
}
