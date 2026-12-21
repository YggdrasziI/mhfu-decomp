/* unit_09AE8A90: 0x09AE8A90-0x09AE8C80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE8A90_game_task.
 */

/* func_09AE8A90_game_task (game_task.ovl, ULES01213)
 *
 * Picks the point of a table nearest to the object (distance in the xz
 * plane), copies the point after it (wrapping) to `out` and returns the
 * nearest index. VFPU code in asm blocks. Names and structures are
 * hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#include "unk_records.h"

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Pt {
    f32 x, y, z;
} Pt;

typedef struct Hdr {
    s16 h0;
    s16 h2;
    void *p4;
} Hdr;

typedef struct Obj {
    char pad_0[0x1E8];
    u8 b1E8;
    char pad_1E9[0x17];
    Vec pos;
    char pad_210[0x8A];
    u16 h29A;
} Obj;

extern UnkRec1D0_A D_09BB89B0_game_task[];

extern Hdr *func_09AD1BB8_game_task(Obj *, char *, s32);
extern Pt *func_09AD1D08_game_task(Obj *, char *);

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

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

static inline f32 vec_dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;
    f32 r;
    vec_copy(a, &ta);
    vec_copy(b, &tb);
    ta.y = 0.0f;
    tb.y = 0.0f;
    dist3(&tb, &ta, &r);
    return r;
}

u8 func_09AE8A90_game_task(Obj *o, Pt *out) {
    char *tbl;
    Hdr *hdr;
    Pt *pts;
    u8 sel;
    u32 i;
    u8 k;
    f32 best;
    f32 d;
    Vec v;

    tbl = (char *)D_09BB89B0_game_task[o->b1E8].unk158;
    sel = 0;
    hdr = func_09AD1BB8_game_task(o, *(char **)(tbl + 8), (s16)o->h29A);
    pts = func_09AD1D08_game_task(o, *(char **)(tbl + 8));
    if (hdr == 0 || hdr->p4 == 0) {
        sel = 0;
        out->x = 1000.0f;
        out->y = 0.0f;
        out->z = 1000.0f;
    } else {
        for (i = 0; i < hdr->h2; i++) {
            vec_set(&v, pts[i].x, pts[i].y, pts[i].z, 0.0f);
            d = vec_dist_xz(&o->pos, &v);
            if (sel == i) {
                best = d;
            } else if (best > d) {
                best = d;
                sel = i;
            }
        }
        k = sel + 1;
        if (k >= hdr->h2) {
            k = k - (u8)hdr->h2;
        }
        out->x = pts[k].x;
        out->y = pts[k].y;
        out->z = pts[k].z;
    }
    return sel;
}
