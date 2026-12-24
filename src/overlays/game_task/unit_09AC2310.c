/* unit_09AC2310: 0x09AC2310-0x09AC2740, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC2310_game_task.
 * Builds a mask of the active slots (bit mask at 0x503) whose entry matches
 * the halfword at 0x29A and has bit 0 of its word at 4 set, filters it by the
 * range of the halfword at 0x292, then picks a slot index: first value
 * == 50000 at 0x554, then >= 30000, then any, ties broken by the float at
 * 0x658 or the value itself; stores it (0xFF for none) at 0x511. Names and
 * structures are hypotheses.
 */
#include "unk_player.h"

/* func_09AC2310_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Self {
    char pad0[0x292];
    u16 h292;        /* 0x292 */
    char pad294[0x29A - 0x294];
    u16 h29A;        /* 0x29A */
    char pad29C[0x503 - 0x29C];
    u8 b503;         /* 0x503 */
    char pad504[0x511 - 0x504];
    u8 sel;          /* 0x511 */
    char pad512[0x554 - 0x512];
    s32 slots[4];    /* 0x554 */
    char pad564[0x658 - 0x564];
    f32 f658[4];     /* 0x658 */
} Self;

extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);

s32 func_09AC2310_game_task(Self *self, s32 arg1) {
    u8 buf[4];
    s32 i;
    s32 n;
    u8 best;
    u8 mask;
    Self *p;

    if (self->b503 != 0) {
        mask = 0;
        for (i = 0; i < 4; i++) {
            p = (Self *)func_088DCEBC(D_09A4F0C4, i);
            if (p != 0) {
                if ((self->b503 & (1 << i)) && self->h29A == p->h29A &&
                    (s32)((*(s32 *)((char *)p + 4) & 1) != 0) != 0) {
                    mask |= (u8)(1 << i);
                }
            }
        }
        if (mask == 0 || self->h292 == 0) {
            self->sel = 0xFF;
            return arg1;
        }
        if (self->h292 > 0 && self->h292 <= 3) {
            for (i = 0; i < 4; i++) {
                p = (Self *)func_088DCEBC(D_09A4F0C4, i);
                if (p != 0) {
                    if ((mask & (1 << i)) == 0 || !(p->h292 > 0 && p->h292 <= 3)) {
                        mask &= (u8)~(1 << i);
                    }
                }
            }
        } else {
            for (i = 0; i < 4; i++) {
                p = (Self *)func_088DCEBC(D_09A4F0C4, i);
                if (p != 0) {
                    if ((mask & (1 << i)) == 0 || !(p->h292 >= 4 && p->h292 <= 10)) {
                        mask &= (u8)~(1 << i);
                    }
                }
            }
        }
        i = 0;
        n = 0;
        for (; i < 4; i++) {
            if (self->slots[i] == 50000) {
                if (mask & (1 << i)) {
                    buf[n] = i;
                    n++;
                }
            }
        }
        if (n >= 2) {
            best = buf[0];
            for (i = 1; i < n; i++) {
                if (self->f658[best] < self->f658[buf[i]]) {
                    best = buf[i];
                }
            }
        } else if (n == 1) {
            best = buf[0];
        } else {
            i = 0;
            n = 0;
            for (; i < 4; i++) {
                if (self->slots[i] >= 30000) {
                    if (mask & (1 << i)) {
                        buf[n] = i;
                        n++;
                    }
                }
            }
            best = 0xFF;
            if (n >= 2) {
                best = buf[0];
                for (i = 1; i < n; i++) {
                    if (self->f658[best] < self->f658[buf[i]]) {
                        best = buf[i];
                    }
                }
            } else if (n == 1) {
                best = buf[0];
            } else {
                i = 0;
                n = 0;
                for (; i < 4; i++) {
                    if (mask & (1 << i)) {
                        buf[n] = i;
                        n++;
                    }
                }
                if (n == 1) {
                    best = buf[0];
                } else if (n != 0) {
                    best = buf[0];
                    for (i = 1; i < n; i++) {
                        if (self->slots[best] < self->slots[buf[i]]) {
                            best = buf[i];
                        }
                    }
                }
            }
        }
        self->sel = best;
    } else {
        self->sel = 0xFF;
    }
    return arg1;
}
