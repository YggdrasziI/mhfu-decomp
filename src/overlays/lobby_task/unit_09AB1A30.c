/* unit_09AB1A30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1A30_lobby_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

/* True when +0x298 is 0 and +0x299 is in 15..27. */
s32 func_09AB1A30_lobby_task(UnkObj_A *o) {
    if (o->unk298 != 0) {
        return 0;
    }
    return (u32)(o->unk299 - 15) < 13;
}
