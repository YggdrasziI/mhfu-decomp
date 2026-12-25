/* unit_09AC1578: 0x09AC1578-0x09AC1908, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC1578_game_task.
 * Picks a slot index (0-3) among the active slots (bit mask at 0x503) whose
 * entry passes func_09ABE788_game_task: first those with a value >= 50000
 * at 0x554, then >= 30000, then any, ties broken by the float at 0x658 or
 * the value itself; stores it (0xFF for none) at 0x511. Names and structures
 * are hypotheses.
 */
#include "unk_player.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef float f32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_09ABE788_game_task(Unk09AC46B0 *self, u16 id);

u8 *func_09AC1578_game_task(Unk09AC46B0 *self, u8 *p) {
    u8 buf[4];
    u8 best;
    s32 i;
    s32 n;
    u8 flag;
    Unk088CE05C *e;

    if (self->unk503 != 0) {
        i = 0;
        n = 0;
        for (; i < 4; i++) {
            if (self->unk554[i] >= 50000) {
                if (self->unk503 & (1 << i)) {
                    e = func_088DCEBC(D_09A4F0C4, i);
                    if (e != 0 && func_09ABE788_game_task(self, e->unk29A) != 0) {
                        buf[n] = i;
                        n++;
                    }
                }
            }
        }
        if (n >= 2) {
            best = buf[0];
            for (i = 1; i < n; i++) {
                if (self->unk658[best] < *(f32 *)((char *)self + 0x658 + buf[i] * 4)) {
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
                if (self->unk503 & (1 << i)) {
                    e = func_088DCEBC(D_09A4F0C4, i);
                    if (e != 0 && func_09ABE788_game_task(self, e->unk29A) != 0) {
                        buf[n] = i;
                        n++;
                    }
                }
            }
        }
        best = 0xFF;
        if (n >= 2) {
            best = buf[0];
            for (i = 1; i < n; i++) {
                if (self->unk658[best] < *(f32 *)((char *)self + 0x658 + buf[i] * 4)) {
                    best = buf[i];
                }
            }
        } else if (n == 1) {
            best = buf[0];
        } else {
            i = 0;
            n = 0;
            for (; i < 4; i++) {
                if (self->unk503 & (1 << i)) {
                    e = func_088DCEBC(D_09A4F0C4, i);
                    if (e != 0 && func_09ABE788_game_task(self, e->unk29A) != 0) {
                        buf[n] = i;
                        n++;
                    }
                }
            }
            if (n == 1) {
                best = buf[0];
            } else if (n != 0) {
                best = buf[0];
                flag = 0;
                if (*(s32 *)((char *)(best * 4) + (s32)self + 0x554) == 0) {
                    flag = 1;
                }
                for (i = 1; i < n; i++) {
                    if (self->unk554[best] < *(s32 *)((char *)self + 0x554 + buf[i] * 4)) {
                        best = buf[i];
                        flag = 0;
                    }
                }
                if (flag == 1) {
                    best = 0xFF;
                }
            }
        }
    }
    if (best == 0xFF) {
        best = 0xFF;
    }
    self->unk511 = best;
    } else {
        self->unk511 = 0xFF;
    }
    return p;
}
