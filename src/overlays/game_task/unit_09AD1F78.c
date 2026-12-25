/* unit_09AD1F78: 0x09AD1F78-0x09AD20E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD1F78_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"

/* func_09AD1F78_game_task (game_task.ovl, ULES01213)
 *
 * Scans the 32 position slots of the global task block for the one nearest
 * to the bone position of the object, within the object's range; copies it
 * to the output and returns whether one was found.
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

extern Unk09C121B0 *D_09C121B0_game_task;

extern void func_08865F24(UnkObj_A *, Vec *, s16);

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

s32 func_09AD1F78_game_task(char *o, s16 bone, Vec3 *out) {
    f32 best;
    f32 none;
    s32 i;
    Vec *e;
    Vec v;
    f32 d;

    none = -1.0f;
    best = none;
    if (D_09C121B0_game_task->unk208 == 0) {
        return 0;
    }
    for (i = 0; i < 32; i++) {
        e = (Vec *)D_09C121B0_game_task->unk88[i];
        if (e == 0) {
            continue;
        }
        func_08865F24((UnkObj_A *)o, &v, bone);
        dist3(e, &v, &d);
        if (!(d > *(f32 *)(*(char **)(o + 0x644) + 0x18))) {
            if (none == best) {
                best = d;
                out->x = e->x;
                out->y = e->y;
                out->z = e->z;
            } else if (d < best) {
                best = d;
                out->x = e->x;
                out->y = e->y;
                out->z = e->z;
            }
        }
    }
    if (none == best) {
        return 0;
    }
    return 1;
}
