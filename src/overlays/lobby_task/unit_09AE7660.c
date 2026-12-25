/* unit_09AE7660: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE7660_lobby_task.
 */
#include "unk_box.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Slot {
    u16 id;
    s16 num;
} Slot;

typedef struct Item {
    u8 max;
    u8 unk1[23];
} Item;

extern Item D_0899D19B[];

u16 func_09AE7660_lobby_task(Unk09B22D70_A888 *self, Slot *slots, u16 id, u16 num, u32 count) {
    u32 max;
    u32 i;
    u32 room;
    s32 have;
    Slot *p = slots;

    if (D_0899D19B[id].max == 0xFF) {
        max = 0xFF;
    } else {
        max = 0x63;
    }
    if (max != 0xFF) {
        if (num > max) {
            num = max;
        }
        for (i = count; i != 0; i--, p++) {
            if (p->id == id) {
                have = p->num;
                if ((u32)have < max) {
                    room = max - have;
                    if (room >= num) {
                        p->num = have + (s16)num;
                        return 0;
                    }
                    num -= room;
                    p->num = max;
                }
            }
        }
        p = slots;
    }
    for (; count != 0; count--, p++) {
        if (p->id == 0) {
            p->id = id;
            p->num = num;
            return 0;
        }
    }
    return num;
}
