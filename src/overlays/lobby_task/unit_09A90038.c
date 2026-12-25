#include "unk_lobby_parts.h"
#include "unk_net.h"
#pragma optimize_for_size off

/* unit_09A90038: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90038_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09A0B544 *D_09A0B544;

extern u8 *func_0889C518(Unk09A0B544 *);

static inline s32 mac_cmp(u8 *a, u8 *b) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (a[i] < b[i]) {
            return -1;
        }
        if (a[i] > b[i]) {
            return 1;
        }
    }
    return 0;
}

/* 1 when the connected access point is the one of the selected entry. */
s32 func_09A90038_lobby_task(Unk09B22D70_A780 *self) {
    Unk09B22D70_A780_20 *ent = &self->unk20[self->unk2];

    if (self->unk4 >= 60000) {
        if (D_09A0B544->unk12D6 != 0 && mac_cmp(ent->unk14.unk0.unk0, func_0889C518(D_09A0B544)) == 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}
