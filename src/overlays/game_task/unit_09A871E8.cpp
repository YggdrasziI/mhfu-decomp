/* unit_09A871E8: 0x09A871E8-0x09A872D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A871E8_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"

/* func_09A871E8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk09C121B0 *D_09C121B0_game_task;
void func_09A871E8_game_task(Unk09A652A0 *self);
}

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09A871E8_game_task(Unk09A652A0 *self) {
    u8 mask;
    s16 i;
    Unk09AC46B0 *e;

    mask = 1 << self->unk1E6;
    self->unk566 = 0;
    if ((s32)((self->unk111C & 0x200) != 0) != 0) {
        return;
    }
    for (i = 0; i < 20; i++) {
        e = (Unk09AC46B0 *)get_entry(D_09C121B0_game_task, i);
        if (e == 0) {
            continue;
        }
        if (e->unk29A != self->unk29A) {
            continue;
        }
        if ((s32)((e->unk638 & 8) != 0) == 0) {
            continue;
        }
        if (e->unk298 == 5) {
            continue;
        }
        if ((*(u8 *)((char *)e + 0x503) & mask) == 0) {
            continue;
        }
        if (e->unk4B9 != 1) {
            continue;
        }
        if (e->unk1E8 == 15 || e->unk1E8 == 45) {
            continue;
        }
        self->unk566 = 1;
    }
}
