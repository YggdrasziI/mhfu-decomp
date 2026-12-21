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

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

u8 *func_09AC2FE8_game_task(char *self, u8 *p) {
    Vec3 *t;
    u8 i = *(u8 *)(self + 0x1E8);

    t = (Vec3 *)D_09BB89B0_game_task[i].unk160;
    t += *p;
    *(f32 *)(self + 0x200) = t->x;
    *(f32 *)(self + 0x204) = t->y;
    *(f32 *)(self + 0x208) = t->z;
    *(f32 *)(self + 0x210) = *(f32 *)(self + 0x200);
    *(f32 *)(self + 0x214) = *(f32 *)(self + 0x204);
    *(f32 *)(self + 0x218) = *(f32 *)(self + 0x208);
    return p + 1;
}
