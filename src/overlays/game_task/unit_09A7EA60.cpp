/* unit_09A7EA60: 0x09A7EA60-0x09A7F7F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7EA60_game_task.
 */

/* func_09A7EA60_game_task: state machine on the byte at +0x120E (jump table
 * jtbl_09C0C698_game_task, 12 words, owned by this function). The second
 * argument selects the distance thresholds (0: 100/280, 1: 70/250) and the
 * final step (state 11). States 4-9 are the same sequence as states 1-6 of
 * func_09A7C9F8_game_task. Names and structures are hypotheses read from the code.
 *
 * Speed setting. Stack slots: function-level locals first, then the locals of
 * the inline helpers in source order (xz_dist per case, then mtx_rot's fv),
 * then the parameters of nested inlines (mtx_euler). The two list searches
 * use different counters (i, j) to keep their register assignment.
 */
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_monsters.h"

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_euler(Mtx *m, float x, float y, float z) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 a2r(s32 a) {
    return 9.58738e-5f * (f32)(s32)(u16)a;
}

static inline f32 xz_dist(Vec *p, Vec *q) {
    Vec a;
    Vec b;
    f32 d;
    vec_copy(p, &a);
    vec_copy(q, &b);
    a.y = 0.0f;
    b.y = 0.0f;
    dist3(&b, &a, &d);
    return d;
}

static inline void mtx_rot(Mtx *m, s32 ax, s32 ay, s32 az) {
    Vec fv;
    fv.x = a2r(ax);
    fv.y = a2r(ay);
    fv.z = a2r(az);
    fv.w = 0.0f;
    mtx_identity(m);
    mtx_euler(m, fv.x, fv.y, fv.z);
}

struct Rec {
    char pad0[0xC];
    f32 fC;
};

struct Obj {
    char pad0[0x80];
    char sub80[0x3C];
    u16 uBC;
    char padBE[0x136];
    s32 u1F4;
    char pad1F8[0x8];
    Vec pos;
    Vec old;
    f32 f220;
    char pad224[0x1C];
    f32 f240;
    f32 f244;
    f32 f248;
    char pad24C[0x8];
    f32 f254;
    char pad258[0x1E];
    u8 u276;
    char pad277[0x9];
    u8 u280;
    char pad281[0xF];
    char c290[0x10];
    char c2A0[0x1A];
    s16 u2BA;
    char pad2BC[0x10];
    f32 f2CC;
    char pad2D0[0x14];
    s16 s2E4;
    char pad2E6[0x78];
    s16 u35E;
    char pad360[0x14C];
    s16 s4AC;
    char pad4AE[0xC6E];
    u32 u111C;
    char pad1120[0xB0];
    f32 f11D0;
    char pad11D4[0x20];
    s32 u11F4;
    char pad11F8[0x14];
    u8 sub;
    char pad120D;
    u8 state;
    char pad120F[0x5];
    struct Obj *parent;
    s16 id;
    char pad121A[0x2];
    Rec *rec;
    char pad1220[0x144];
    struct Obj *list[20];
    s16 u13B4;
    char pad13B6[0x13];
    u8 u13C9;
    u8 u13CA;
    u8 u13CB;
    char pad13CC[0x230];
    s16 u15FC;
};

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk09D1A060 *D_09D1A060;

extern void func_09A75930_game_task(Obj *, s32, s32, s32);
extern void func_09A77750_game_task(Obj *, u8);
extern u8 func_09A85200_game_task(Obj *, Vec *, s32, u8);
extern u8 func_09A872D8_game_task(Obj *);
extern void func_09A85718_game_task(Obj *);
extern s32 func_09C3E598(Unk09D1A060 *, Obj *, char *, char *, f32 *, char *, s32 *);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_09A84CE0_game_task(Obj *, Obj *, Rec *, Vec *);
extern u8 func_09A87748_game_task(Obj *);
extern u8 func_09A87428_game_task(Obj *, Obj *);
extern u8 func_09A83C78_game_task(Obj *, Obj *);
extern u8 func_09A83E58_game_task(Obj *, Obj *);
extern Obj *func_09A83318_game_task(Obj *, s32, s32, s32);
extern Rec *func_09A84AF0_game_task(Obj *, Obj *);
void func_09A7E9A0_game_task(Obj *p, Vec *pos, s32 x);
void func_09A7C6C8_game_task(Obj *p);
u8 func_09A80510_game_task(Obj *p);
s32 func_09A806C0_game_task(Obj *p);

static inline Obj *find_entry(Unk09C121B0 *base, s16 id) {
    s32 j;
    s32 i;
    for (i = 0; i < 20; i++) {
        if (base->unk1220[i] != 0 && ((Obj *)base->unk1220[i])->s4AC == id) {
            return (Obj *)base->unk1220[i];
        }
    }
    return 0;
}

void func_09A7EA60_game_task(Obj *o, u8 mode) {
    Obj *e;
    s32 j;
    s32 i;
    s32 n;
    f32 d;
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec *pp;
    Vec vE0;
    Vec vD0;
    Vec vC0;
    Obj *r;
    u8 res;
    f32 d5;

    e = find_entry(D_09C121B0_game_task, o->id);
    switch (o->state) {
    case 0:
        func_09A84CE0_game_task(o, e, o->rec, &vE0);
        d = xz_dist(&o->pos, &vE0) - o->rec->fC * e->f220;
        if ((mode == 0 && d <= 100.0f) || (mode == 1 && d <= 70.0f)) {
            if (func_09A85200_game_task(o, &vE0, 0, 0) == 1) {
                if (func_09A87748_game_task(o) == 1) {
                    func_09A77750_game_task(o, 0x11);
                    o->state = 0;
                } else {
                    o->state = 11;
                    o->sub = 0;
                    o->u15FC = 0;
                }
            } else {
                o->u15FC = 300;
                o->state = 2;
            }
        } else {
            o->u15FC = 300;
            o->state = 1;
        }
        break;
    case 1:
        if (--o->u15FC <= 0 || e == 0 || e->s2E4 == 0 ||
            func_09A87428_game_task(o, e) == 1 ||
            func_09A83C78_game_task(o, e) == 1 ||
            func_09A83E58_game_task(o, e) == 1) {
            func_09A77750_game_task(o, 0x11);
            o->state = 0;
        } else if (o->u13B4 == 90) {
            for (j = 0; j < 20; j++) {
                if (o->list[j] == 0) {
                    o->list[j] = e;
                    break;
                }
            }
            r = func_09A83318_game_task(o, 1000, 200000, 300);
            if (r != 0) {
                o->rec = func_09A84AF0_game_task(o, r);
                o->u13B4 = 0;
                o->state = 0;
            } else {
                o->u13B4 = 0;
                o->state = 3;
            }
        } else {
            func_09A84CE0_game_task(o, e, o->rec, &vD0);
            func_09A7E9A0_game_task(o, &vD0, 0);
            if (o->u13B4 > 0) {
                func_09A85200_game_task(o, &vD0, (s32)(2048.0f * o->f11D0), 0);
            }
            d = xz_dist(&o->pos, &vD0) - o->rec->fC * e->f220;
            if ((mode == 0 && d <= 100.0f) || (mode == 1 && d <= 70.0f)) {
                if (func_09A85200_game_task(o, &vD0, 0, 0) == 1) {
                    if (func_09A87748_game_task(o) == 1) {
                        func_09A77750_game_task(o, 0x11);
                        o->state = 0;
                    } else {
                        o->state = 11;
                        o->sub = 0;
                        o->u15FC = 0;
                    }
                } else {
                    o->state = 2;
                }
            }
        }
        break;
    case 2:
        if (--o->u15FC <= 0 || e == 0 || e->s2E4 == 0 ||
            func_09A87428_game_task(o, e) == 1 ||
            func_09A83C78_game_task(o, e) == 1 ||
            func_09A83E58_game_task(o, e) == 1) {
            func_09A77750_game_task(o, 0x11);
            o->state = 0;
        } else if (o->u13B4 == 90) {
            for (i = 0; i < 20; i++) {
                if (o->list[i] == 0) {
                    o->list[i] = e;
                    break;
                }
            }
            r = func_09A83318_game_task(o, 1000, 200000, 300);
            if (r != 0) {
                o->rec = func_09A84AF0_game_task(o, r);
                o->u13B4 = 0;
                o->state = 0;
            } else {
                o->u13B4 = 0;
                o->state = 3;
            }
        } else {
            func_09A84CE0_game_task(o, e, o->rec, &vC0);
            d = xz_dist(&o->pos, &vC0) - o->rec->fC * e->f220;
            if (o->u13B4 > 0) {
                func_09A85200_game_task(o, &vC0, (s32)(2048.0f * o->f11D0), 0);
                o->state = 1;
            } else if ((mode == 0 && d > 280.0f) || (mode == 1 && d > 250.0f)) {
                o->state = 1;
            } else {
                func_09A7E9A0_game_task(o, &vC0, 1);
            }
        }
        break;
    case 3:
        if (o->u13B4 == 90) {
            func_09A75930_game_task(o, 0x3F9, 4, 0);
            o->u35E = 30000;
            o->u2BA = 30000;
            o->state = 4;
        } else {
            func_09A7C6C8_game_task(o);
            if (o->u13B4 > 0) {
                func_09A85200_game_task(o, &o->parent->pos, (s32)(2048.0f * o->f11D0), 0);
            }
            if (xz_dist(&o->pos, &o->parent->pos) <= (f32)(o->u11F4 + 210)) {
                func_09A77750_game_task(o, 0x11);
                o->state = 0;
            }
        }
        break;
    case 4:
        if ((s32)((o->uBC & 1) != 0) == 0) {
            o->u276 = 1;
            o->u13C9 = 0;
            o->u13CA = 0;
            o->u111C |= 0x200;
            o->u111C |= 0x400;
            o->state = 5;
        }
        break;
    case 5:
        func_09A85200_game_task(o, &o->parent->pos, (s32)(4096.0f * o->f11D0), 0);
        if ((u8)func_09A872D8_game_task(o) == 1) {
            o->f240 = 0.0f;
            o->f248 = 0.0f;
            break;
        }
        ang.x = 0;
        ang.y = o->u1F4;
        ang.z = 0;
        ang.w = 0;
        mtx_rot(&m, ang.x, ang.y, ang.z);
        in.x = 0.0f;
        in.y = 0.0f;
        in.z = 40.0f * o->f11D0;
        vec_xform(&in, &m, &out);
        o->f240 = out.x;
        o->f248 = out.z;
        pp = &o->parent->pos;
        d5 = xz_dist(&o->pos, pp);
        if (d5 <= 160.0f - 48.0f * o->f220) {
            o->old.x = pp->x;
            o->old.y = pp->y;
            o->old.z = pp->z;
            o->old.w = pp->w;
            o->pos.y = o->parent->pos.y;
            o->f240 = o->pos.x - o->old.x;
            o->f248 = o->pos.z - o->old.z;
            o->u13CA = 1;
            func_09A85718_game_task(o);
            o->f240 = 0.0f;
            o->f248 = 0.0f;
            func_09C3E598(D_09D1A060, o, (char *)&o->pos, o->c290, &o->f2CC, o->c2A0, &n);
            if (n == 0) {
                o->u13CA = 0;
                break;
            }
            if (n >= 2) {
                o->pos.x = o->parent->pos.x;
                o->pos.y = o->parent->pos.y;
                o->pos.z = o->parent->pos.z;
                o->old = o->pos;
                func_09C3E598(D_09D1A060, o, (char *)&o->pos, o->c290, &o->f2CC, o->c2A0, 0);
            } else if (o->parent->f2CC - o->f2CC >= 150.0f) {
                o->pos.x = o->parent->pos.x;
                o->pos.y = o->parent->pos.y;
                o->pos.z = o->parent->pos.z;
                o->old = o->pos;
                func_09C3E598(D_09D1A060, o, (char *)&o->pos, o->c290, &o->f2CC, o->c2A0, 0);
            }
            o->pos.y = o->f2CC - 78.0f;
            o->u13CB = 0;
            o->u13CA = 0;
            o->f244 = 0.0f;
            o->f254 = 0.0f;
            o->state = 6;
        }
        break;
    case 6:
        *(s32 *)&o->f244 = 0x41E00000;
        *(s32 *)&o->f254 = 0xC0000000;
        func_09A75930_game_task(o, 0x44C, 0, 0);
        o->u276 = 0;
        o->u111C &= ~0x200;
        o->u111C &= ~0x400;
        o->u13C9 = 1;
        o->u280 = 2;
        o->state = 7;
        break;
    case 7:
        if (func_08864408(28.0f, (UnkObj_A_80 *)o->sub80, 0)) {
            o->u13CB = 1;
        }
        if ((s32)((o->uBC & 1) != 0) == 0) {
            *(s32 *)&o->f254 = 0xC0A00000;
            o->u2BA = 0;
            o->u13CA = 1;
            o->u280 = 0;
            func_09A75930_game_task(o, 0x44D, 0, 0);
            o->state = 8;
        }
        break;
    case 8:
        if ((s32)((o->uBC & 1) != 0) == 0) {
            func_09A75930_game_task(o, 0x44E, 4, 0);
            o->state = 9;
        }
        break;
    case 9:
        if ((s32)((o->uBC & 1) != 0) == 0) {
            func_09A75930_game_task(o, 0x44F, 0, 0);
            o->state = 10;
        }
        break;
    case 10:
        if ((s32)((o->uBC & 1) != 0) == 0) {
            o->u35E = 0;
            o->u15FC = 300;
            o->state = 1;
        }
        break;
    case 11:
        res = 0;
        if (mode == 0) {
            res = func_09A80510_game_task(o);
        } else if (mode == 1) {
            res = func_09A806C0_game_task(o);
        }
        if (res == 1) {
            func_09A77750_game_task(o, 0x11);
        }
        break;
    default:
        func_09A77750_game_task(o, 0x11);
        break;
    }
}

}
