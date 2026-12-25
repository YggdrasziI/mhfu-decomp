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

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

char *func_09ABA3B0_game_task(Unk09AC46B0 *self, char *ret) {
    s32 m;
    u8 buf[4];
    s32 i;
    u8 found;
    s32 bit;
    s32 n;
    u8 best;
    u8 flag;
    Unk088CE05C *p;

    if (self->unk503 != 0) {
        found = 0;
        for (i = 0; i < 4; i++) {
            p = func_088DCEBC(D_09A4F0C4, i);
            if (p == 0) {
                continue;
            }
            bit = 1 << i;
            if ((self->unk503 & bit) && self->unk29A == p->unk29A &&
                (s32)((p->unk4 & 1) != 0) != 0) {
                found |= (u8)bit;
            }
        }
        m = found;
        if (m == 0) {
            self->unk511 = 0xFF;
            return ret;
        }
        for (i = 0, n = 0; i < 4; i++) {
            if (self->unk554[i] >= 50000 && (m & (1 << i))) {
                buf[n++] = i;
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
            for (i = 0, n = 0; i < 4; i++) {
                if (self->unk554[i] >= 30000 && (m & (1 << i))) {
                    buf[n++] = i;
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
                    if (self->unk554[best] == 0) {
                        flag = 1;
                    }
                    for (i = 1; i < n; i++) {
                        if (self->unk554[best] < self->unk554[buf[i]]) {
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
                            best = buf[self->unk322 % n];
                        } else {
                            best = 0xFF;
                        }
                    }
                }
            }
        }
        self->unk511 = best;
    } else {
        self->unk511 = 0xFF;
    }
    return ret;
}
