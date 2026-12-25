/* unit_09A8F988: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F988_lobby_task.
 */
#include "unk_lobby_parts.h"

typedef int s32;
typedef unsigned short u16;

char *func_09A8F988_lobby_task(Unk09B22D70_A780 *arg0) {
    if (arg0->unk4 >= 60000) {
        return (char *)(**(s32 **)((char *)arg0 + 0x10) + *(s32 *)((char *)arg0 + 0x18));
    } else {
        return (char *)(**(s32 **)((char *)arg0 + 0xC) + *(s32 *)((char *)arg0 + 0x14));
    }
}
