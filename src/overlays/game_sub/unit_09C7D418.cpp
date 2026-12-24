/* unit_09C7D418: 0x09C7D418-0x09C7EE98, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7D418_game_sub.
 */
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09C7D418_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with a set of particles (stride 0x50
 * at +0x60) and per-kind tables for the particle count, lifetime, key track
 * start and step; kinds 0 and 16 look up a spawn key table and start an
 * effect at a bone of the owner. Ends through the pointer to member at +0x4C
 * (C::v7). Structure and member names are hypotheses read from the code.
 *
 * Owns two jump tables (.rodata, 18 words / 0x48 bytes each):
 * jtbl_09CFA3F0_game_sub (first kind switch of the loop) and
 * jtbl_09CFA3A8_game_sub (child switch); and four pointer-to-member constants
 * {0, 0x24, 0} = &C::v7 (.data, 12 bytes each, at 0x09CEC6D8, 0x09CEC6E8,
 * 0x09CEC6F8 and 0x09CEC708).
 * Speed setting. Matching notes: one stop_N helper per pointer-to-member
 * store; the found index is copied into an s32 block local (seh into a saved
 * register); the first bone matrix copy goes through mtx_copy(dst, src) so
 * that the source address is evaluated first, the one in the loop through
 * mtx_copy2(src, dst); the scale is computed in two statements.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

typedef struct Child {
    char pad0[4];
    u32 flags;          /* 0x04 */
    char pad8[8];
    Vec pos;            /* 0x10 */
} Child;

typedef struct Ent {
    Child *child;       /* 0x00 */
    char pad4[0xC];
    Vec v10;            /* 0x10 */
    Vec v20;            /* 0x20 */
    char pad30[4];
    f32 f34;            /* 0x34 */
    s16 timer;          /* 0x38 */
    s16 h3A;            /* 0x3A */
    u16 h3C;            /* 0x3C */
    u16 h3E;            /* 0x3E */
    s16 h40;            /* 0x40 */
    char pad42[0xE];
} Ent;

typedef struct Bone {
    char pad0[0xD0];
    Mtx m;              /* 0xD0 */
    char pad110[0x250 - 0x110];
} Bone;

typedef struct Owner {
    char pad0[0x190];
    Bone *bones;        /* 0x190 */
    char pad194[0x1D4 - 0x194];
    u8 b1D4;            /* 0x1D4 */
    char pad1D5[0x1E9 - 0x1D5];
    u8 b1E9;            /* 0x1E9 */
} Owner;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;       /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[4];
    u8 kind;            /* 0x24 */
    char pad25[4];
    u8 b29;             /* 0x29 */
    u8 b2A;             /* 0x2A */
    u8 b2B;             /* 0x2B */
    char pad2C[0xC];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    f32 f3C;            /* 0x3C */
    char pad40[8];
    u32 flags;          /* 0x48 */
    PMF pmf;            /* 0x4C */
    char pad58[8];
    Ent ent[8];         /* 0x60 */
} Obj;

typedef struct Pair {
    s16 key;
    s16 val;
} Pair;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_copy2(Mtx *src, Mtx *dst) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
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

static inline void vec_rot_y(Vec *v, f32 a) {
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

static inline bool is_flag2(Obj *o) {
    return (o->flags & 2) != 0;
}

static inline bool is_clear(Obj *o) {
    return !is_flag2(o);
}

/* One helper per use: each owns its pointer-to-member constant. */
#define DEFINE_STOP(n) \
    static inline void stop_##n(Obj *o) { \
        o->flags &= ~0x10; \
        { \
            PMF pm = &C::v7; \
            if (pm) { \
                o->pmf = pm; \
            } \
        } \
    }

DEFINE_STOP(0)
DEFINE_STOP(1)
DEFINE_STOP(2)
DEFINE_STOP(3)

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A631A0 *D_08A631A0;
extern s16 D_09CEC5F0_game_sub[];
extern s16 D_09CEC618_game_sub[];
extern s16 D_09CEC640_game_sub[];
extern s16 D_09CEC668_game_sub[];
extern s16 D_09CEC690_game_sub[];
extern Pair D_09CEC5B0_game_sub[];
extern Pair D_09CEC5D0_game_sub[];
extern Pair D_09CEC5E8_game_sub[];
extern f32 D_09CEC5A0_game_sub[];
extern char *D_09CEC568_game_sub[];
extern s16 D_09CEC548_game_sub[];

extern u32 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_08865BAC(Owner *);
extern f32 func_09C56FF0_game_sub(Obj *);
extern void func_09C56FB0_game_sub(Obj *, Vec *);
extern void func_09C58D68_game_sub(Owner *, s32, u8, u8, Vec *, f32);
extern void func_09C7EF70_game_sub(Obj *, Vec *);
extern s32 func_09C7EF30_game_sub(Obj *, s32);
extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);

void func_09C7D418_game_sub(Obj *o) {
    f32 f;
    Vec tmp;
    Vec pos;
    Mtx bm;
    Pair *tbl;
    char *kk;
    f32 scale;
    f32 sx;
    f32 sy;
    s16 lim;
    s16 dur;
    s16 n;
    s16 step;
    s16 k;
    Ent *e;
    s16 i;
    s16 j;
    s16 t;
    s16 found;
    Pair *p;
    u8 b;

    n = D_09CEC5F0_game_sub[o->kind];
    lim = D_09CEC618_game_sub[o->kind];
    k = D_09CEC640_game_sub[o->kind];
    dur = D_09CEC668_game_sub[o->kind];
    step = D_09CEC690_game_sub[o->kind];
    e = o->ent;
    if (o->owner != 0) {
        if (is_clear(o) == 0) {
            stop_0(o);
            return;
        }
        if ((u8)func_08865BAC(o->owner) == 0) {
            stop_1(o);
            return;
        }
    }
    o->flags |= 0x10;
    switch (o->kind) {
    case 13:
        lim = o->h3A;
        break;
    case 14:
        lim = o->h3A;
        if (lim < 0) {
            lim = 1000;
            o->h38 = 0;
            dur = lim;
        } else {
            dur = lim;
        }
        break;
    }
    if (++o->h38 > lim) {
        stop_2(o);
        return;
    }
    if (o->b2B != 0xFF) {
        if (o->owner->b1D4 == 3 || is_clear(o) == 0) {
            switch (o->kind) {
            case 0:
            case 8:
            case 9:
            case 16:
            case 17:
                for (i = 0; i < n; i++) {
                    e[i].h3A = 0xFF;
                }
                break;
            case 3:
            case 4:
                stop_3(o);
                return;
            }
        }
    }
    if ((o->kind == 0 || o->kind == 16) && e->h3A != 0xFF) {
        b = o->b29;
        if ((b & 0x20) == 0) {
            t = o->h38 - 10;
        } else {
            t = o->h38;
        }
        switch (b & 0xF0) {
        default:
            tbl = D_09CEC5B0_game_sub;
            break;
        case 0x10:
            tbl = D_09CEC5D0_game_sub;
            break;
        case 0x20:
            tbl = D_09CEC5E8_game_sub;
            break;
        }
        j = 0;
        found = 0;
        if (tbl->key != -1) {
            p = tbl;
            do {
                if (t == p->key) {
                    found = 1;
                    break;
                }
                p++;
                j++;
            } while (p->key != -1);
        }
        if (found == 1) {
            if (o->b2B != 0xFF) {
                s32 idx;
                Bone *bn = o->owner->bones;

                mtx_copy(&bm, &bn[o->b2B].m);
                vec_xform(&bm, &o->pos, &tmp);
                pos.x = bm.r[3].x;
                pos.y = bm.r[3].y;
                pos.z = bm.r[3].z;
                pos.x = pos.x + tmp.x;
                pos.y = pos.y + tmp.y;
                pos.z = pos.z + tmp.z;
                idx = j;
                if (idx == 0 && o->owner->b1E9 == 1 && (o->b29 & 0xF0) != 0x20) {
                    func_09C7EF70_game_sub(o, &pos);
                }
                scale = 0.1f * (f32)tbl[idx].val;
                scale *= o->f3C * D_09CEC5A0_game_sub[o->b29 & 0xF];
                if ((o->b29 & 0xF) == 0) {
                    scale *= func_09C56FF0_game_sub(o);
                }
                switch (o->b29 & 0xF0) {
                case 0:
                    func_09C58D68_game_sub(o->owner, (u16)o->h3A, 3, 2, &pos, scale);
                    break;
                case 0x20:
                    func_09C58D68_game_sub(o->owner, (u16)o->h3A, 3, 0, &pos, scale);
                    break;
                case 0x10:
                    func_09C58D68_game_sub(o->owner, (u16)o->h3A, 3, 3, &pos, scale);
                    break;
                }
            } else {
                vec_copy(&o->pos, &pos);
            }
        }
    }
    for (i = 0; i < n; i++) {
        if (e->child != 0) {
            e->child->flags |= 4;
        }
        switch (o->kind) {
        case 0:
        case 8:
        case 9:
        case 12:
        case 13:
        case 15:
        case 16:
        case 17:
            k = D_09CEC640_game_sub[o->kind];
            break;
        case 2:
            k = D_09CEC640_game_sub[o->kind];
            if (i == 2) {
                k += step;
                dur = 4;
            }
            break;
        case 5:
            if (e->h3A == 0) {
                k = D_09CEC640_game_sub[o->kind];
                dur = 5;
            } else {
                k = step + D_09CEC640_game_sub[o->kind];
                dur = 5;
            }
            break;
        case 6:
            if (i != 0) {
                step = 2;
                dur = 5;
            }
            break;
        case 14:
            if (o->h3A < 0) {
                e->timer = 0;
            }
            break;
        }
        if (++e->timer <= 0) {
            k += step;
            e++;
            continue;
        }
        if (e->timer == 1 && o->kind != 2 && o->kind != 5 && o->kind != 6 && o->kind != 14 && o->kind != 15) {
            if (o->b2B != 0xFF) {
                if (e->h3A == 0xFF) {
                    e++;
                    continue;
                }
                mtx_copy2(&o->owner->bones[o->b2B].m, &bm);
                vec_xform(&bm, &o->pos, &tmp);
                pos.x = bm.r[3].x;
                pos.y = bm.r[3].y;
                pos.z = bm.r[3].z;
                if (o->kind == 0 || o->kind == 16) {
                    if (e->child != 0) {
                        e->child->pos.x = pos.x + tmp.x;
                        e->child->pos.y = pos.y + tmp.y;
                        e->child->pos.z = pos.z + tmp.z;
                    }
                    tmp.x = 0.02f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                    tmp.y = 0.02f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                    {
                        f32 r = (f32)((u16)func_088900C4(D_08A631A0, 1) & 0x3FF);
                        sx = tmp.x;
                        sy = tmp.y;
                        tmp.z = 30.0f + 0.005f * r;
                    }
                    func_09C56FB0_game_sub(o, &tmp);
                    tmp.x = sx;
                    tmp.y = sy;
                    e->h40 = (u16)func_088900C4(D_08A631A0, 1) & 3;
                    e->h3C = func_088900C4(D_08A631A0, 1);
                    vec_copy(&tmp, &e->v10);
                    vec_rot_y(&e->v10, 6.2831855f * (360.0f * (f32)o->h3A / 65536.0f / 360.0f));
                } else if (o->kind == 8 || o->kind == 9 || o->kind == 17) {
                    e->v10.x = pos.x + tmp.x;
                    e->v10.y = pos.y + tmp.y;
                    e->v10.z = pos.z + tmp.z;
                    if (o->kind == 8) {
                        tmp.x = 0.04f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                        tmp.y = 0.02f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                        tmp.z = 3.0f;
                        e->v10.x += tmp.x;
                        e->v10.y += tmp.y;
                        e->v10.z += tmp.z;
                    }
                } else {
                    e->v10.x = pos.x + tmp.x + 0.004f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                    e->v10.y = 10.0f + (pos.y + tmp.y + 0.004f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
                    e->v10.z = pos.z + tmp.z + 0.004f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                }
            }
        } else if (e->timer > dur) {
            if (o->kind == 13) {
                e->timer = -o->b2A * 9 + 60;
                vec_copy(&o->pos, &e->v10);
            }
            k += step;
            e++;
            continue;
        }
        switch (o->kind) {
        case 0:
        case 9:
        case 12:
        case 13:
        case 16:
        case 17:
            kk = D_09CEC568_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->v20, (f32)e->timer);
            kk = D_09CEC568_game_sub[k];
            k++;
            func_08852618(D_089CC438, kk, &f, (f32)e->timer);
            e->h3E = 255.0f * f;
            break;
        case 2:
            kk = D_09CEC568_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->v20, (f32)e->timer);
            if (i == 2) {
                e->h3C = func_088900C4(D_08A631A0, 1);
                e->h3A = (u16)func_088900C4(D_08A631A0, 1) % 3;
            }
            break;
        case 5:
            kk = D_09CEC568_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->v20, (f32)e->timer);
            if (i >= 3) {
                e->h3A = (u16)func_088900C4(D_08A631A0, 1) % 3 + 1;
                e->h3C = func_088900C4(D_08A631A0, 1);
            }
            break;
        case 6:
            kk = D_09CEC568_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->v20, (f32)e->timer);
            if (i == 0) {
                e->h3C = func_088900C4(D_08A631A0, 1);
                e->h3A = (u16)func_088900C4(D_08A631A0, 1) % 3;
            } else {
                kk = D_09CEC568_game_sub[k];
                k++;
                func_08852618(D_089CC438, kk, &f, (f32)e->timer);
                e->h3E = 255.0f * f;
            }
            break;
        case 14:
            break;
        default:
            kk = D_09CEC568_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->v20, (f32)e->timer);
            kk = D_09CEC568_game_sub[k];
            k++;
            func_08852618(D_089CC438, kk, &f, (f32)e->timer);
            e->h3E = 255.0f * f;
            for (j = 0; D_09CEC548_game_sub[j] != -1; j++) {
                if (e->timer == D_09CEC548_game_sub[j]) {
                    e->h40++;
                    break;
                }
            }
            break;
        }
        if (e->child != 0) {
        switch (o->kind) {
        case 0:
        case 16:
            e->v10.y = e->v10.y + e->f34;
            e->child->pos.x += e->v10.x;
            e->child->pos.y += e->v10.y;
            e->child->pos.z += e->v10.z;
            break;
        case 2:
        case 5:
            tmp.x = 0.0f;
            tmp.y = 0.0f;
            tmp.z = (f32)(i * 5 + 15);
            vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp, &tmp);
            e->child->pos.x = e->v10.x + tmp.x;
            e->child->pos.y = e->v10.y + tmp.y;
            e->child->pos.z = e->v10.z + tmp.z;
            break;
        case 6:
            tmp.x = 0.0f;
            tmp.y = 0.0f;
            tmp.z = (f32)(i * 5 + 15);
            vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp, &tmp);
            e->child->pos.x = e->v10.x + tmp.x;
            e->child->pos.y = e->v10.y + tmp.y;
            e->child->pos.z = e->v10.z + tmp.z;
            break;
        case 8:
        case 15:
            switch (i) {
            case 6:
                e->v20.x *= 0.8f;
                e->v20.y *= 0.8f;
                e->v20.z *= 0.8f;
                e->h3E = 0.8f * (f32)(u32)e->h3E;
                break;
            case 7:
                e->v20.x *= 0.6f;
                e->v20.y *= 0.6f;
                e->v20.z *= 0.6f;
                e->h3E = 0.6f * (f32)(u32)e->h3E;
                break;
            case 8:
                e->v20.x *= 0.4f;
                e->v20.y *= 0.4f;
                e->v20.z *= 0.4f;
                e->h3E = 0.4f * (f32)(u32)e->h3E;
                break;
            }
            e->v10.y += 3.5f + 0.003f * (f32)((u16)func_088900C4(D_08A631A0, 1) & 0x3FF);
            e->child->pos.x = e->v10.x;
            e->child->pos.y = e->v10.y;
            e->child->pos.z = e->v10.z;
            break;
        case 9:
        case 17:
            switch (i) {
            case 4:
                e->h3E = 0.8f * (f32)(u32)e->h3E;
                break;
            case 5:
                e->h3E = 0.6f * (f32)(u32)e->h3E;
                break;
            case 6:
                e->h3E = 0.4f * (f32)(u32)e->h3E;
                break;
            }
            e->h3C += (u16)func_09C7EF30_game_sub(o, e->h3A);
            e->v10.y += 2.0f + 0.001f * (f32)((u16)func_088900C4(D_08A631A0, 1) & 0x3FF);
            e->child->pos.x = e->v10.x;
            e->child->pos.y = e->v10.y;
            e->child->pos.z = e->v10.z;
            break;
        case 12:
        case 13:
            e->h3C += (u16)func_09C7EF30_game_sub(o, e->h3A);
            if (o->kind == 12) {
                e->h3E = 0.1f * (f32)(u32)e->h3E;
            }
            tmp.x = 0.0f;
            tmp.y = 0.0f;
            tmp.z = (f32)(-(i * 5));
            vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp, &tmp);
            e->v10.y += 3.0f + 0.001f * (f32)((u16)func_088900C4(D_08A631A0, 1) & 0x3FF);
            e->child->pos.x = e->v10.x + tmp.x;
            e->child->pos.y = e->v10.y + tmp.y;
            e->child->pos.z = e->v10.z + tmp.z;
            break;
        case 14:
            vec_copy(&o->pos, &e->child->pos);
            break;
        }
        e->child->flags &= ~4;
        }
        e++;
    }
}
}
