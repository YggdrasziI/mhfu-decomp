/* unit_09AA90F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA90F8_lobby_task.
 */

#include "unk_shop.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern u8 func_09AA9110_lobby_task(Unk09B23698 *, char *, s8);

u8 func_09AA90F8_lobby_task(Unk09B23698 *o, s8 n) {
    return func_09AA9110_lobby_task(o, ((char *)o->unk10) + o->unk40 * 16, n);
}
