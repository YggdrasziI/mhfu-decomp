/* unit_09A6DF80: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6DF80_arcade_task.
 */
#include "unk_equip.h"
#include "unk_task.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

Unk089BAD98_DF80 *Unk089BAD98::func_09A6DF80_arcade_task(u16 id) {
    char *base;

    base = func_09A6DF00_arcade_task(id);
    return (Unk089BAD98_DF80 *)func_09A6DFD0_arcade_task(base, func_09A6DE38_arcade_task(id));
}
