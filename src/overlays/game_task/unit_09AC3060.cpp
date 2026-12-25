/* unit_09AC3060: 0x09AC3060-0x09AC30F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC3060_game_task.
 */

/* func_09AC3060_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Vec3 { f32 x, y, z; } Vec3;

#include "unk_objects.h"
#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u16 func_09AC8AF0_game_task(UnkObj_A *self, Vec *a, Vec *b);
u8 *func_09AC3060_game_task(Unk09AC46B0 *self, u8 *cmd);
}
u8 *func_09AC3060_game_task(Unk09AC46B0 *self, u8 *cmd) {
    Vec v;
    Vec3 *t;
    t = (Vec3 *)D_09BB89B0_game_task[self->unk1E8].unk160;
    v.x = t[*cmd].x;
    v.y = t[*cmd].y;
    v.z = t[*cmd].z;
    self->unk1F4 = func_09AC8AF0_game_task(self, (Vec *)&self->unk200, &v);
    return cmd + 1;
}
