/* unit_09C37F30: 0x09C37F30-0x09C38434, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C37F30_game_sub.
 */

/* func_09C37F30_game_sub: pushes entry a0 out of the collision shapes of
 * entry a1 (two spheres at a0 + 0x4A0 against the records of a1), then moves
 * the two entries apart (VFPU code in asm blocks). Structure and member
 * names are hypotheses read from the code. The `_s` helpers take their
 * destination last (base register order of the original).
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#include "unk_objects.h"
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

extern UnkRec1D0_A D_09BB89B0[];
extern void func_09C38658_game_sub(UnkObj_A *e, Rec **prec);
extern void func_09C37798_game_sub(UnkObj_A *e, Rec *rec, Hit *hit);
extern s32 func_09C346C8_game_sub(Vec *a, Vec *b, Vec *out, f32 *outd, f32 r1, f32 r2);
extern void func_09C344D8_game_sub(Vec *src, void *dst);
extern s32 func_09C35D88_game_sub(void *seg, Vec *b, Vec *out, f32 *outd, f32 r);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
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

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_normalize(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy_s(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale_s(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add_s(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub_s(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub_r(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09C37F30_game_sub(UnkObj_A *a, UnkObj_A *b) {
    f32 outd[2];
    Rec *rec;
    Vec out[2];
    Vec saved;
    Hit hit;
    Vec seg[6];
    Vec sum;
    Vec tmp;
    s32 n;
    s32 i;
    s32 j;
    s32 r;
    f32 lim;
    f32 y;

    vec_copy_s((Vec *)&a->unk200, &saved);
    n = 0;
    rec = (Rec *)D_09BB89B0[b->unk1E8].unk50;
    while (rec->id != -1) {
        if ((rec->f8 & 4) || (rec->f9 & 2) || (rec->f9 & 8) || (rec->fA & 8) || (rec->fA & 2) || (rec->fB & 4) || (rec->fB & 1)) {
            rec++;
            continue;
        }
        switch (rec->id) {
        case 0x7D:
            func_09C38658_game_sub(b, &rec);
            continue;
        case 0x7F:
        case 0x7E:
            break;
        }
        func_09C37798_game_sub(b, rec, &hit);
        for (i = 0; i < 2; i++) {
            if (hit.type == 1) {
                r = (u8)func_09C346C8_game_sub((Vec *)((char *)a + i * 0x20 + 0x4A0), &hit.a, &out[n], &outd[n],
                                           *(f32 *)((char *)a + i * 0x20 + 0x4B0), hit.b.x);
            } else {
                Vec *o;
                func_09C344D8_game_sub(&hit.a, seg);
                o = (Vec *)((char *)out + n * 16);
                r = (u8)func_09C35D88_game_sub(seg, (Vec *)((char *)a + i * 0x20 + 0x4A0), o, &outd[n],
                                           *(f32 *)((char *)a + i * 0x20 + 0x4B0));
                vec_scale((Vec *)((char *)out + n * 16), &out[n], -1.0f);
            }
            if ((u8)r) {
                if (a->unk280 != 2) {
                    out[n].y = 0.0f;
                }
                n++;
            }
            if (n >= 2) {
                break;
            }
        }
        if (n >= 2) {
            break;
        }
        rec++;
    }
    if (n == 0) {
        return;
    }
    vec_copy(&sum, &out[0]);
    if (n >= 2) {
        for (j = 1; j < n; j++) {
            vec_add(&sum, &sum, &out[j]);
            if (outd[0] < outd[j]) {
                outd[0] = outd[j];
            }
        }
        vec_normalize(&sum, &sum);
        vec_scale(&sum, &sum, outd[0]);
    }
    if ((u32)(a->unk298 - 2) < 2) {
        if (sum.y > 0.0f) {
            sum.y = 0.0f;
        }
    }
    if (*(u8 *)((char *)b + 0x2C8) < *(u8 *)((char *)a + 0x2C8)) {
        vec_sub_s((Vec *)&b->unk200, &sum, (Vec *)&b->unk200);
        b->unk410 |= 0x80;
    } else if (*(u8 *)((char *)b + 0x2C8) == *(u8 *)((char *)a + 0x2C8)) {
        vec_scale_s(&sum, &tmp, 0.5f);
        vec_add((Vec *)&a->unk200, (Vec *)&a->unk200, &tmp);
        vec_scale_s(&sum, &tmp, -0.5f);
        vec_add((Vec *)&b->unk200, (Vec *)&b->unk200, &tmp);
        a->unk410 |= 0x80;
        b->unk410 |= 0x80;
    } else {
        vec_add_s((Vec *)&a->unk200, &sum, (Vec *)&a->unk200);
        a->unk410 |= 0x80;
    }
    lim = a->unk2CC;
    y = a->unk204;
    if (y < lim) {
        a->unk204 = lim;
    } else {
        f32 top = 480.0f + lim;
        if (saved.y < top && y > top) {
            a->unk204 = top;
        }
    }
    vec_sub_r(&saved, (Vec *)&a->unk200, &sum);
    vec_add((Vec *)((char *)a + 0x4A0), (Vec *)((char *)a + 0x4A0), &sum);
    vec_add((Vec *)&a->unk4C0, (Vec *)&a->unk4C0, &sum);
}
