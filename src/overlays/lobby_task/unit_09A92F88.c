/* unit_09A92F88: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92F88_lobby_task.
 */
#include "unk_lobby_parts.h"

/* Whether item arg1 passes one of the two record and item checks. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern s32 func_09A92E68_lobby_task(Unk09B22D70_12BB0 *);
extern u8 func_09A91E08_lobby_task(Unk09B22D70_12BB0 *, u16);
extern s32 func_09A92EF8_lobby_task(Unk09B22D70_12BB0 *);
extern u8 func_09A91D68_lobby_task(Unk09B22D70_12BB0 *, u16);

s32 func_09A92F88_lobby_task(Unk09B22D70_12BB0 *arg0, u16 arg1) {
    if ((func_09A92E68_lobby_task(arg0) != 0 && func_09A91E08_lobby_task(arg0, arg1) == 1) || (func_09A92EF8_lobby_task(arg0) != 0 && func_09A91D68_lobby_task(arg0, arg1) == 1)) {
        return 1;
    }
    return 0;
}
