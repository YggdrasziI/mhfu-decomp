/* unit_09AF7EB0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF7EB0_lobby_task.
 */
#include "unk_model.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef union Col {
    u32 w;
    struct {
        u8 r, g, b, a;
    } c;
} Col;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Path {
    u8 id;
    char pad1;
    s16 count;          /* 0x02 */
    s16 period;         /* 0x04 */
    char pad6[0xA];
    Vec end[2];         /* 0x10 */
} Path;

typedef struct Walk {
    char pad0[0x2C];
    char *mdl;          /* 0x2C */
    char *anim;         /* 0x30 */
    Path *path;         /* 0x34 */
    u16 timer;          /* 0x38 */
} Walk;

extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline void mtx_make_rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vmidt.q E000
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *a, f32 k) {
    f32 *pk = &k;
    asm {
        lv.q C000, 0(a)
        lv.s S010, 0(pk)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09AF7EB0_lobby_task(Walk *o) {
    Vec pos;
    Vec d;
    Mtx m;
    s32 i;
    s32 from;
    s32 to;
    u32 quarter;
    u16 t;
    s32 seg;
    f32 ang;
    f32 frac;

    quarter = (u16)(o->path->period / 4);
    for (i = 0; i < o->path->count; i++) {
        t = (o->timer + i * (o->path->period / o->path->count)) % o->path->period;
        seg = t / (u16)quarter;
        frac = (f32)(t % (u16)quarter) / (f32)quarter;
        switch (seg) {
        case 0:
            ang = 0.0f;
            from = 0;
            break;
        case 1:
            to = 1;
            ang = 3.1415927f;
            from = 0;
            break;
        case 2:
            ang = 3.1415927f;
            from = 1;
            break;
        case 3:
            ang = 0.0f;
            from = 1;
            to = 0;
            break;
        }
        switch (seg) {
        case 0:
        case 2:
            ang += 3.1415927f * frac;
            vec_copy(&o->path->end[from], &pos);
            break;
        case 1:
        case 3:
            vec_sub(&o->path->end[from], &o->path->end[to], &d);
            vec_scale(&d, &d, frac);
            vec_add(&o->path->end[from], &d, &pos);
            break;
        }
        mtx_make_rot_y(&m, ang);
        *(V3 *)&m.m[12] = *(V3 *)&pos;
        func_08862354(&m, o->mdl + 0x10);
        func_0886171C((UnkObj_A_50 *)o->mdl, 0, (UnkObj_A_70 *)o->anim, o->path->id);
    }
}
