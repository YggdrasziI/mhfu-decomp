/* unit_09AFE9B8: 0x09AFE9B8-0x09AFEA90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFE9B8_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AFE9B8_game_task, overlay game_task.ovl (ULES01213). */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk09C121B0 *D_09C121B0_game_task;
void func_09AFE9B8_game_task(Unk09AC46B0 *self);
}

static inline char *slot_get(Unk09C121B0 *base, s16 i)
{
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09AFE9B8_game_task(Unk09AC46B0 *self) {
    Unk089BC560_790 *sub = &((Unk089BC560 *)self)->unk790;
    s16 i;
    Unk09AC46B0 *p;

    if (self->unk1E8 == 0x46 && self->unk4AE != 2) {
        for (i = 0; i < 20; i++) {
            p = (Unk09AC46B0 *)slot_get(D_09C121B0_game_task, i);
            if (self == p || p == 0) {
                continue;
            }
            if ((s32)(self->unk29A == p->unk29A) == 0) {
                continue;
            }
            if (p->unk1E8 == 0x46
                && p->unk4AE == 2
                && (unsigned)(p->unk298 - 4) < 2) {
                sub->unk51 = 1;
                return;
            }
        }
    }
}
