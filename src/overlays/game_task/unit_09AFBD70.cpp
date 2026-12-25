/* unit_09AFBD70: 0x09AFBD70-0x09AFBE50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFBD70_game_task.
 */
#include "unk_objects.h"

/* func_09AFBD70_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08865F8C(UnkObj_A *, s32, s32, s32, s32, Vec3 *, s32, s32, s32);
void func_09AFBD70_game_task(Unk09AC46B0 *o, s32 n, s32 id, s32 node);
}

void func_09AFBD70_game_task(Unk09AC46B0 *o, s32 n, s32 id, s32 node) {
    f32 v[4]; /* 16 bytes: a 12-byte local lands 4 bytes too high */
    f32 f = (f32)n;

    if (o->unk4B0 != 1.0f && f == 2.0f) {
        f *= o->unk4B0;
    }
    if (func_08864348(&o->unk80, 0, f)) {
        Vec3 *src = (Vec3 *)&func_0886421C(&o->unk80, node)->unkD0[12];
        v[0] = src->x;
        v[1] = src->y;
        v[2] = src->z;
        func_08865F8C(o, id, 0, func_08866284(o), node, (Vec3 *)v, 0xF, 0, 0);
    }
}
