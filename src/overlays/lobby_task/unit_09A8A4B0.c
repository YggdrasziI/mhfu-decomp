/* unit_09A8A4B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A4B0_lobby_task.
 */
#include "unk_shop.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *func_09A87D08_lobby_task(Unk09B23820 *, u16);

char *func_09A8A4B0_lobby_task(Unk09B23820 *o, s32 idx) {
    return (*(char ***)(func_09A87D08_lobby_task(o, o->unk58) + 0x14))[idx];
}
