/* unit_09A651A0: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A651A0_edit_task.
 */
#include "unk_task.h"
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* An entry of the three lists given by func_09A63568_edit_task, ended by 0xFF */
typedef struct Entry {
    u8 unk0[0x18];
    u16 unk18; /* number of a half-byte of the table, 0xFFFF for none */
} Entry; /* 0x1A bytes */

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
    Entry *e = (Entry *)arg1;

    for (i = 0; e->unk0[0] != 0xFF; i++) {
        if (e->unk18 != 0xFFFF) {
            orNibble(arg2, i, getNibble(arg3, e->unk18));
        }
        e++;
    }
}
