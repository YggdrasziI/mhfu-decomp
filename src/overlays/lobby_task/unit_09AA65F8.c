/* unit_09AA65F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA65F8_lobby_task.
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

s32 func_09AA65F8_lobby_task(Unk09B23698 *arg0, u8 arg1, u16 arg2) {
    if (arg1 < 5) {
        return 0;
    }
    return func_0885CD18(D_08A62C54, arg1, arg2) == 0xA;
}
