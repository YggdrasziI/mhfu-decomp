/* unit_09A651A0: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A651A0_edit_task.
 */
#include "unk_task.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

static inline u8 getNibble(u8 *table, u16 index) {
    if (index & 1) {
        return table[(u32) index >> 1] >> 4;
    }
    return table[(u32) index >> 1];
}

static inline void orNibble(u8 *table, u16 index, u8 value) {
    if (index & 1) {
        value = (value & 0xF) << 4;
        table[(u32) index >> 1] |= value;
    } else {
        value = value & 0xF;
        table[(u32) index >> 1] |= value;
    }
}

void Unk089BAA80::func_09A651A0_edit_task(u8 *arg1, u8 *arg2, u8 *arg3) {
    u16 i;

    for (i = 0; *arg1 != 0xFF; i++) {
        if (*(u16 *) (arg1 + 0x18) != 0xFFFF) {
            orNibble(arg2, i, getNibble(arg3, *(u16 *) (arg1 + 0x18)));
        }
        arg1 += 0x1A;
    }
}
