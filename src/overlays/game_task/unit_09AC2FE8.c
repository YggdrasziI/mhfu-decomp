/* unit_09AC2FE8: 0x09AC2FE8-0x09AC3060, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC2FE8_game_task.
 */

/* func_09AC2FE8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef float f32;

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

#include "unk_objects.h"
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

u8 *func_09AC2FE8_game_task(Unk09AC46B0 *self, u8 *p) {
    Vec3 *t;
    u8 i = self->unk1E8;

    t = (Vec3 *)D_09BB89B0_game_task[i].unk160;
    t += *p;
    self->unk200.x = t->x;
    self->unk200.y = t->y;
    self->unk200.z = t->z;
    self->unk210.x = self->unk200.x;
    self->unk210.y = self->unk200.y;
    self->unk210.z = self->unk200.z;
    return p + 1;
}
