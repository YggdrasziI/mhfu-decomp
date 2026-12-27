/* unit_09AAAB60: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAAB60_lobby_task.
 */

#include "unk_net.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

Unk09A0B544_57C *func_09AAAB60_lobby_task(Unk09A0B544 *o, s32 idx) {
    return &o->unk57C[idx & 0xFF];
}
