/* unit_09AF5320: 0x09AF5320-0x09AF5498, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF5320_game_task.
 */
#include "unk_objects.h"

/* func_09AF5320_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} Vec;

extern "C" void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern "C" u8 func_08864348(float, UnkObj_A_80 *, s32);
extern "C" void func_09AF4090_game_task(Unk09AC46B0 *);
extern "C" void func_09AF4288_game_task(Unk09AC46B0 *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

extern "C" void func_09AF5320_game_task(Unk09AC46B0 *o) {
    Vec a __attribute__((aligned(16)));
    Vec b __attribute__((aligned(16)));

    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        func_09AC5228_game_task((UnkObj_A *)o, 0x21, 0, 0);
        break;
    case 1:
        if (func_08864348(46.0f, &o->unk80, 0)) {
            (o->unk1D5)++;
            func_09AC5228_game_task((UnkObj_A *)o, 0xE, 0, 0);
            o->unk414 = 300;
        }
        break;
    case 2:
        func_09AF4090_game_task(o);
        vec_copy(&a, (Vec *)&o->unk200);
        vec_copy(&b, (Vec *)&o->unk5D0);
        a.y = 0.0f;
        b.y = 0.0f;
        if (vec_dist(&a, &b) <= 200.0f || --o->unk414 <= 0) {
            (o->unk1D5)++;
            func_09AC5228_game_task((UnkObj_A *)o, 0x22, 0, 0);
        }
        break;
    case 3:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            func_09AF4288_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
