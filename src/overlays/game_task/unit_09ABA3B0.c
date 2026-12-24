/* unit_09ABA3B0: 0x09ABA3B0-0x09ABA758, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABA3B0_game_task.
 */
#include "unk_objects.h"
#include "unk_player.h"

/* func_09ABA3B0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Self {
    char pad0[0x29A];
    u16 group; /* 0x29A */
    char pad29C[0x322 - 0x29C];
    u16 counter; /* 0x322 */
    char pad324[0x503 - 0x324];
    u8 mask; /* 0x503 */
    char pad504[0x511 - 0x504];
    u8 sel; /* 0x511 */
    char pad512[0x554 - 0x512];
    s32 score[4]; /* 0x554 */
    char pad564[0x658 - 0x564];
    f32 val[4]; /* 0x658 */
} Self;

extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);

s32 func_09ABA3B0_game_task(Self *self, s32 ret) {
    s32 m;
    u8 buf[4];
    s32 i;
    u8 found;
    s32 bit;
    s32 n;
    u8 best;
    u8 flag;
    UnkObj_A *p;

    if (self->mask != 0) {
        found = 0;
        for (i = 0; i < 4; i++) {
            p = func_088DCEBC(D_09A4F0C4, i);
            if (p == 0) {
                continue;
            }
            bit = 1 << i;
            if ((self->mask & bit) && self->group == p->unk29A &&
                (s32)((p->unk4 & 1) != 0) != 0) {
                found |= (u8)bit;
            }
        }
        m = found;
        if (m == 0) {
            self->sel = 0xFF;
            return ret;
        }
        for (i = 0, n = 0; i < 4; i++) {
            if (self->score[i] >= 50000 && (m & (1 << i))) {
                buf[n++] = i;
            }
        }
        if (n >= 2) {
            best = buf[0];
            for (i = 1; i < n; i++) {
                if (self->val[best] < self->val[buf[i]]) {
                    best = buf[i];
                }
            }
        } else if (n == 1) {
            best = buf[0];
        } else {
            for (i = 0, n = 0; i < 4; i++) {
                if (self->score[i] >= 30000 && (m & (1 << i))) {
                    buf[n++] = i;
                }
            }
            best = 0xFF;
            if (n >= 2) {
                best = buf[0];
                for (i = 1; i < n; i++) {
                    if (self->val[best] < self->val[buf[i]]) {
                        best = buf[i];
                    }
                }
            } else if (n == 1) {
                best = buf[0];
            } else {
                for (i = 0, n = 0; i < 4; i++) {
                    if (m & (1 << i)) {
                        buf[n++] = i;
                    }
                }
                if (n == 1) {
                    best = buf[0];
                } else if (n != 0) {
                    best = buf[0];
                    flag = 0;
                    if (self->score[best] == 0) {
                        flag = 1;
                    }
                    for (i = 1; i < n; i++) {
                        if (self->score[best] < self->score[buf[i]]) {
                            best = buf[i];
                            flag = 0;
                        }
                    }
                    if (flag == 1) {
                        for (i = 0, n = 0; i < 4; i++) {
                            if (m & (1 << i)) {
                                buf[n++] = i;
                            }
                        }
                        if (n != 0) {
                            best = buf[self->counter % n];
                        } else {
                            best = 0xFF;
                        }
                    }
                }
            }
        }
        self->sel = best;
    } else {
        self->sel = 0xFF;
    }
    return ret;
}
