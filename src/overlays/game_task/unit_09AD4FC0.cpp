/* unit_09AD4FC0: 0x09AD4FC0-0x09AD50E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD4FC0_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AD4FC0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
void func_09AD4FC0_game_task(Unk09AC46B0 *self, u16 a, u16 b);
}

static inline u8 is_active(UnkObj_A *e) {
    return (e->unk4 & 1) != 0;
}

void func_09AD4FC0_game_task(Unk09AC46B0 *self, u16 a, u16 b) {
    s8 i;
    Unk088CE05C *e;

    self->unk638 &= ~0x80;
    if (D_089CC438->unk422 != 0 &&
        self->unk29A == D_089CC438->unk6AF0E) {
        return;
    }
    if (self->unk4B9 != 1) {
        return;
    }
    for (i = 0; i < 4; i++) {
        e = func_088DCEBC(D_09A4F0C4, i);
        if (e != 0 && e->unk1E8 != 12 &&
            self->unk29A == e->unk29A &&
            is_active(e)) {
            return;
        }
    }
    if (self->unk298 != a || self->unk299 != b) {
        self->unk638 |= 0x80;
        self->unk200.x = self->unk210.x;
        self->unk200.z = self->unk210.z;
    }
}
