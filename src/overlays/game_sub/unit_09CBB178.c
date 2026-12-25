/* unit_09CBB178: 0x09CBB178-0x09CBB388, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBB178_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_stage.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09CBB178_game_sub (game_sub.ovl, ULES01213)
 *
 * Follows a target: a flag from func_09CBB388_game_sub or the player
 * position outside a rectangle lowers a factor (+0x3C), otherwise it rises
 * to a maximum; then +0x40 = camera point + 150 * unit(v - camera point).
 * Names are hypotheses read from the code. Optimized for speed.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} Mtx;

typedef struct Area {
    f32 x0;         /* 0x00 */
    f32 z0;         /* 0x04 */
    f32 x1;         /* 0x08 */
    f32 z1;         /* 0x0C */
    f32 max;        /* 0x10 */
    char pad14[2];
    u16 period;     /* 0x16 */
} Area;

typedef struct Obj {
    Unk089BE1D0 base;
    Area *area;     /* 0x34 */
    u16 t38;        /* 0x38 */
    char pad3A[0x2];
    f32 f3C;        /* 0x3C */
    Vec pos;        /* 0x40 */
} Obj;

extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
u8 func_09CBB388_game_sub(Unk089BE1D0 *, Vec *);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void cam_sub(Vec *d, Vec *pos, Mtx *cam) {
    vec_sub(d, pos, (Vec *)&cam->m[12]);
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_normalize(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

void func_09CBB178_game_sub(Obj *obj) {
    Vec v;
    Vec d;
    char *p;
    Unk088CE05C *pl;
    Area *a;
    u8 flag;
    Mtx *cam;

    p = (char *)D_09A4F060->unk0;
    vec_set(&v, *(f32 *)(p + 0x3A4), *(f32 *)(p + 0x3A8), *(f32 *)(p + 0x3AC), 0.0f);
    flag = func_09CBB388_game_sub((Unk089BE1D0 *)obj, &v);
    pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    a = obj->area;
    if (pl->unk200 < a->x0 || pl->unk200 > a->x1
        || pl->unk208 < a->z0 || pl->unk208 > a->z1) {
        flag = 1;
    }
    if (flag == 0) {
        obj->f3C += 0.07f;
        if (obj->f3C > obj->area->max) {
            obj->f3C = obj->area->max;
        }
    } else {
        obj->f3C -= 0.07f;
        if (obj->f3C < 0.0f) {
            obj->f3C = 0.0f;
        }
    }
    cam = (Mtx *)D_089CBBE4->unkC80;
    cam_sub(&d, &v, cam);
    vec_normalize(&d);
    vec_scale(&d, 150.0f);
    vec_add(&obj->pos, &d, (Vec *)&cam->m[12]);
    if (obj->area->period != 0) {
        obj->t38 = (obj->t38 + 1) % obj->area->period;
    }
}
