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
#include "unk_objects.h"
#include "unk_player.h"

/* func_09AC2310_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

char *func_09AC2310_game_task(Unk09AC46B0 *self, char *arg1) {
    u8 buf[4];
    s32 i;
    s32 n;
    u8 best;
    u8 mask;
    Unk09AC46B0 *p;

    if (self->unk503 != 0) {
        mask = 0;
        for (i = 0; i < 4; i++) {
            p = (Unk09AC46B0 *)func_088DCEBC(D_09A4F0C4, i);
            if (p != 0) {
                if ((self->unk503 & (1 << i)) && self->unk29A == p->unk29A &&
                    (s32)((*(s32 *)((char *)p + 4) & 1) != 0) != 0) {
                    mask |= (u8)(1 << i);
                }
            }
        }
        if (mask == 0 || self->unk292 == 0) {
            self->unk511 = 0xFF;
            return arg1;
        }
        if (self->unk292 > 0 && self->unk292 <= 3) {
            for (i = 0; i < 4; i++) {
                p = (Unk09AC46B0 *)func_088DCEBC(D_09A4F0C4, i);
                if (p != 0) {
                    if ((mask & (1 << i)) == 0 || !(p->unk292 > 0 && p->unk292 <= 3)) {
                        mask &= (u8)~(1 << i);
                    }
                }
            }
        } else {
            for (i = 0; i < 4; i++) {
                p = (Unk09AC46B0 *)func_088DCEBC(D_09A4F0C4, i);
                if (p != 0) {
                    if ((mask & (1 << i)) == 0 || !(p->unk292 >= 4 && p->unk292 <= 10)) {
                        mask &= (u8)~(1 << i);
                    }
                }
            }
        }
        i = 0;
        n = 0;
        for (; i < 4; i++) {
            if (self->unk554[i] == 50000) {
                if (mask & (1 << i)) {
                    buf[n] = i;
                    n++;
                }
            }
        }
        if (n >= 2) {
            best = buf[0];
            for (i = 1; i < n; i++) {
                if (self->unk658[best] < self->unk658[buf[i]]) {
                    best = buf[i];
                }
            }
        } else if (n == 1) {
            best = buf[0];
        } else {
            i = 0;
            n = 0;
            for (; i < 4; i++) {
                if (self->unk554[i] >= 30000) {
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
                    if (self->unk658[best] < self->unk658[buf[i]]) {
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
                        if (self->unk554[best] < self->unk554[buf[i]]) {
                            best = buf[i];
                        }
                    }
                }
            }
        }
        self->unk511 = best;
    } else {
        self->unk511 = 0xFF;
    }
    return arg1;
}
