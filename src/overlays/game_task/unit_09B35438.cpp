/* unit_09B35438: 0x09B35438-0x09B35640, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B35438_game_task.
 */
#include "unk_monsters.h"
#include "unk_game.h"
#include "unk_objects.h"

/* func_09B35438_game_task, overlay game_task.ovl (ULES01213). */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09C121B0 *D_09C121B0_game_task;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09AD37F8_game_task(Unk09AC46B0 *p, s16 v);
extern void func_09AD23D0_game_task(Unk09AC46B0 *p);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
void func_09B35438_game_task(Unk09AC46B0 *self, s8 arg1);
}

static inline char *slot_get(Unk09C121B0 *base, s32 i)
{
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09B35438_game_task(Unk09AC46B0 *self, s8 arg1) {
    s8 found;
    s32 i;
    Unk09AC46B0 *p;
    u8 k;

    self->unk4B4 = 5;
    self->unk35E = 5;
    switch (self->unk1D5) {
    case 0:
        self->unk1D5 += 1;
        self->unk280 = 0;
        self->unk523 = 1;
        break;
    case 1:
        if (func_0884FB38(D_089CC438, 0x156) == 1 || arg1 != 0) {
            self->unk1D5 += 1;
            self->unk414 = 18000;
        }
        break;
    case 2:
        if (self->unk414 > 0) {
            self->unk414 -= 1;
        }
        if (self->unk6DB != 0) {
            found = 0;
            for (i = 0; i < 20; i++) {
                p = (Unk09AC46B0 *)slot_get(D_09C121B0_game_task, i);
                if (p == 0) {
                    continue;
                }
                if ((s32)((p->unk4 & 1) != 0) == 0) {
                    continue;
                }
                if (p->unk1E8 != 0x35 && p->unk1E8 != 0x59) {
                    continue;
                }
                if (self->unk4AE == p->unk4AE) {
                    continue;
                }
                k = p->unk298;
                if (k == 5 || (k == 6 && p->unk299 == 0)
                    || (k == 6 && p->unk299 == 1)) {
                    found = 1;
                } else {
                    found = 0;
                }
                break;
            }
            if (self->unk414 <= 0 || found != 0) {
                self->unk1D5 += 1;
                self->unk523 = 0;
                func_09AD37F8_game_task(self, self->unk570);
                func_09AD23D0_game_task(self);
                func_09B31A10_game_task(self, 0, 0);
            }
        }
        break;
    }
}
