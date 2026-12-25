/* unit_09CC3338: 0x09CC3338-0x09CC3440, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC3338_game_sub.
 */
#include "unk_nodes.h"
#include "unk_main.h"
#include "unk_camera.h"

/* func_09CC3338_game_sub (game_sub.ovl, ULES01213)
 *
 * Timer state machine: mode 0 counts +0x3A up to the delay at +0x3C, then
 * mode 1 counts to 0x100 while placing the object at the camera point
 * pushed 40 units back along the camera's third axis (+0x50, VFPU code in
 * asm blocks), then picks a new random delay (0x4B0 + rand & 0x3FF) and
 * returns to mode 0. Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef struct Obj {
    Unk089BE1D0 base;
    char pad34[0x4];
    u8 mode;            /* 0x38 */
    char pad39[0x1];
    u16 timer;          /* 0x3A */
    u16 delay;          /* 0x3C */
    char pad3E[0x2];
    f32 f40;            /* 0x40 */
    char pad44[0xC];
    Vec pos;            /* 0x50 */
} Obj;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A631A0 *D_08A631A0;

extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline Mtx *cam_mtx(void) {
    return (Mtx *)D_089CBBE4->unkC80;
}

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09CC3338_game_sub(Obj *o) {
    switch (o->mode) {
    case 0:
        if (++o->timer < o->delay) {
            return;
        }
        o->timer = 0;
        o->mode++;
    case 1:
        if (++o->timer >= 0x100) {
            o->timer = 0;
            o->delay = (func_088900C4(D_08A631A0, 1) & 0x3FF) + 0x4B0;
            o->mode = 0;
        } else {
            o->f40 = 1.0f;
            vec_scale(&o->pos, &cam_mtx()->r[2], -40.0f);
            vec_add(&o->pos, &cam_mtx()->r[3], &o->pos);
        }
        break;
    }
}
