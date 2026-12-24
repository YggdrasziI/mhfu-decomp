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

typedef struct {
    /* 0x00 */ char pad0[0x14];
    /* 0x14 */ u8 mac[6];
    /* 0x1A */ char pad1A[2];
} Ent;

typedef struct {
    /* 0x00 */ char pad0[2];
    /* 0x02 */ s8 cursor;
    /* 0x04 */ u16 id;
    /* 0x06 */ char pad6[0x1A];
    /* 0x20 */ Ent ent[4];
} Obj;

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
s32 func_09A90038_lobby_task(Obj *self) {
    Ent *ent = &self->ent[self->cursor];

    if (self->id >= 60000) {
        if (D_09A0B544->unk12D6 != 0 && mac_cmp(ent->mac, func_0889C518(D_09A0B544)) == 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}
