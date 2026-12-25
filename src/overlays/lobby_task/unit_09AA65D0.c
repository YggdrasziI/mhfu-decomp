/* unit_09AA65D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA65D0_lobby_task.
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

extern s32 func_0885CB98(Unk08A62C54 *, u8, u16);

s32 func_09AA65D0_lobby_task(Unk09B23698 *arg0, u8 arg1, u16 arg2) {
    return func_0885CB98(D_08A62C54, arg1, arg2) >> 1;
}
