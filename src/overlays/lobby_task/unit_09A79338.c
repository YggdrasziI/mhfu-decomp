/* unit_09A79338: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A79338_lobby_task.
 */
#include "unk_models.h"
#include "unk_net.h"

/* Finds which of the four 6-byte addresses at +0x50 belong to each record of
 * D_09A0B544 + 0xBBC (stride 0xC8), then swaps the four slots into that order.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Addr {
    u8 b[6];
} Addr;

typedef struct Slot {
    Addr addr;
    u8 pad6[2];
} Slot;

typedef struct Rec {
    u8 unk0;
    u8 count;
    u8 pad2[2];
    Addr addr;
    u8 padA[0xBE];
} Rec; /* size 0xC8 */

typedef struct Obj {
    u8 pad0[0x50];
    Slot slot[4];
} Obj;

extern Unk09A0B544 *D_09A0B544;
extern Unk08A62C5C *D_08A62C5C;

extern void func_08867058(Unk08A62C5C *, s32, s32, s32);

static inline s32 addr_set(s8 *a) {
    return a[0] | a[1] | a[2] | a[3] | a[4] | a[5];
}

static inline s32 addr_cmp(u8 *a, u8 *b) {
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

void func_09A79338_lobby_task(Obj *arg0) {
    s32 order[4];
    s32 n;
    s32 i;
    s32 j;
    Rec *rec;
    s32 t;
    u8 *key;
    u8 *mine;

    rec = (Rec *)(&D_09A0B544->unkBBC);
    n = rec->count;
    for (i = 0; i < 4; i++) {
        order[i] = -1;
    }
    for (i = 0; i < n; i++, rec++) {
        key = rec->addr.b;
        for (j = 0; j < 4; j++) {
            mine = arg0->slot[j].addr.b;
            if (addr_set((s8 *)arg0->slot[j].addr.b) != 0 && addr_cmp(mine, key) == 0) {
                order[j] = i;
                break;
            }
        }
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (order[j] != -1 && j != order[j]) {
                func_08867058(D_08A62C5C, j, order[j], 0);
                t = order[j];
                order[j] = order[t];
                order[t] = t;
            }
        }
    }
}
