/* unit_09C36C30: 0x09C36C30-0x09C374D4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C36C30_game_sub.
 */
#include "unk_ground.h"
#include "unk_monsters.h"
#include "unk_objects.h"

/* func_09C36C30_game_sub (game_sub.ovl, ULES01213): pushes a point out of
 * the collision shapes of the entries of D_09C121B0 (VFPU code in asm
 * blocks). Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

#include "unk_records.h"

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Rec {
    s16 id;
    s16 pad2[3];
    u8 f8;
    u8 f9;
    u8 fA;
    u8 fB;
    u8 padC[0x1C];
} Rec;

typedef struct Sphere {
    Vec c;
    f32 r;
} Sphere;

typedef struct Hit {
    s32 type;
    s32 pad4[3];
    Vec a;
    Vec b;
    f32 r;
} Hit;

extern Unk09C121B0 *D_09C121B0;
extern UnkRec1D0_A D_09BB89B0[];
extern u8 func_08865BAC(UnkObj_A *);
extern void func_09C38658_game_sub(UnkObj_A *e, Rec **prec);
extern void func_09C37798_game_sub(UnkObj_A *e, Rec *rec, Hit *hit);
extern s32 func_09C346C8_game_sub(Vec *a, Vec *b, Vec *out, f32 *outd, f32 r1, f32 r2);
extern void func_09C344D8_game_sub(Vec *src, void *dst);
extern u8 func_09C35D88_game_sub(void *seg, Vec *b, Vec *out, f32 *outd, f32 r);
extern f32 func_09C3DA00_game_sub(Unk09D1A060 *a, Vec *p);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void push_axis(f32 *p, f32 *d) {
    if ((*p >= 0.0f && *d < 0.0f) || (*p < 0.0f && *d >= 0.0f) ||
        (*p >= -0.0f && *d < -0.0f) || (*p < -0.0f && *d >= -0.0f)) {
        if (abs_vfpu(*p) < abs_vfpu(*d)) {
            *p = -*d;
        }
    } else {
        *p = *p - *d;
    }
}

void func_09C36C30_game_sub(Unk09D1A060 *arg0, Vec *pos) {
    Sphere me;
    Vec push;
    Vec cur;
    Hit hit;
    Vec out;
    Vec seg[6];
    Rec *rec;
    f32 outd;
    s32 i;
    char *e;

    vec_zero(&me.c);
    me.r = 30.0f;
    vec_zero(&push);
    for (i = 0; i < 20; i++) {
        e = get_entry(D_09C121B0, i);
        if (e == 0) {
            continue;
        }
        if ((s32)((*(s32 *)(e + 4) & 4) != 0) != 0) {
            continue;
        }
        if ((u8)func_08865BAC((UnkObj_A *)e) == 0) {
            continue;
        }
        vec_copy(&cur, pos);
        rec = (Rec *)D_09BB89B0[*(u8 *)(e + 0x1E8)].unk50;
        while (rec->id != -1) {
            if ((rec->f8 & 4) || (rec->f9 & 2) || (rec->f9 & 8) || (rec->fA & 8) || (rec->fA & 2) || (rec->fB & 2)) {
                rec++;
                continue;
            }
            if (rec->id == 0x7D) {
                func_09C38658_game_sub((UnkObj_A *)e, &rec);
                continue;
            }
            func_09C37798_game_sub((UnkObj_A *)e, rec, &hit);
            if (hit.type == 1) {
                if (func_09C346C8_game_sub(&hit.a, &cur, &out, &outd, hit.b.x, me.r)) {
                    push_axis(&push.x, &out.x);
                    push_axis(&push.y, &out.y);
                    push_axis(&push.z, &out.z);
                }
            } else {
                func_09C344D8_game_sub(&hit.a, seg);
                if (func_09C35D88_game_sub(seg, &cur, &out, &outd, me.r)) {
                    push_axis(&push.x, &out.x);
                    push_axis(&push.y, &out.y);
                    push_axis(&push.z, &out.z);
                }
            }
            rec++;
        }
    }
    if (push.x != 0.0f || push.y != 0.0f || push.z != 0.0f) {
        f32 h;
        vec_add(pos, pos, &push);
        h = 10.0f + func_09C3DA00_game_sub(arg0, pos);
        if (pos->y < h) {
            pos->y = h;
        }
    }
}
