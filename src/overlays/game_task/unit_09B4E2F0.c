/* unit_09B4E2F0: 0x09B4E2F0-0x09B4E3C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E2F0_game_task.
 */
#include "unk_objects.h"

/* func_09B4E2F0_game_task: adds the vector at +0x250 to the one at +0x240,
 * rotates a copy about Y by the angle at +0x1F4 (VFPU), adds it to the
 * position at +0x200 and clamps the float at +0x204 from below by the one
 * at +0x2CC (returns -1 when clamped, else 0). Names and structures are
 * hypotheses read from the code.
 *
 * Speed setting (the 2*pi constant is built with lui/ori).
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

s16 func_09B4E2F0_game_task(Unk09AC46B0 *o)
{
    Vec *p = (Vec *)((char *)o + 0x240);
    Vec v;

    vec_add(p, p, (Vec *)((char *)o + 0x250));
    vec_copy(&v, p);
    rot_yp(&v, 6.2831855f * (360.0f * (f32)o->unk1F4 / 65536.0f / 360.0f));
    vec_add((Vec *)((char *)o + 0x200), (Vec *)((char *)o + 0x200), &v);
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
        return -1;
    }
    return 0;
}
