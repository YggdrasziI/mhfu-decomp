/* unit_09C5D9E8: 0x09C5D9E8-0x09C5F084, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5D9E8_game_sub.
 * Owns its jump tables at 0x09CF9A08 and 0x09CF9A40 (14 words each) and
 * sixteen pointers to virtual members at 0x09CE6EB8-0x09CE6FB4.
 */
#include "unk_ground.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09C5D9E8_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with a set of particles (stride 0x60
 * at +0x60), per-kind tables for the particle count, lifetime, key track
 * start and step. Ends through the pointer to member at +0x4C (C::v7).
 * Field and helper names are hypotheses read from the code.
 *
 * Owns two jump tables (.rodata, 14 words each: 0x09CF9A08 inner switch,
 * 0x09CF9A40 outer switch) and sixteen pointer-to-member constants
 * {0, 0x24, 0} = &C::v7 (.data, 12 bytes each, 16-byte stride from
 * 0x09CE6EB8 to 0x09CE6FB8).
 * Speed setting. Matching notes: the "finish" sequence is a macro (an inline
 * function shares one PMF constant); each key-table read goes through its
 * own block-local pointer then `key++`; the owner is read before the kind in
 * the source although the kind load comes first.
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

typedef struct Link {
    char pad0[4];
    u32 flags;
    char pad8[8];
    Vec pos;
} Link;

typedef struct Ent {
    Link *link;
    char pad4[0xC];
    Vec pos;
    Vec col;
    f32 vx, vy, vz;
    char pad3C[4];
    s16 state;
    s16 timer;
    u16 r44;
    u16 r46;
    u16 r48;
    char pad4A[6];
    u8 b50;
    char pad51;
    u8 alpha;
    u8 b53;
    u8 b54;
    char pad55[0x60 - 0x55];
} Ent;

typedef struct Owner {
    char pad0[0x80];
    char sub80[0x1E8 - 0x80];
    u8 b1E8;
    char pad1E9[0x324 - 0x1E9];
    u16 h324;
} Owner;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;
    Vec pos;
    u32 w20;
    u8 kind;
    char pad25[0x2B - 0x25];
    u8 b2B;
    char pad2C[0x38 - 0x2C];
    s16 h38;
    s16 h3A;
    f32 f3C;
    char pad40[0x48 - 0x40];
    u32 flags;
    PMF pmf;
    char pad58[0x60 - 0x58];
    Ent ent[6];
    u16 h2A0;
} Obj;

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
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

static inline void vec_xform(Mtx *m, Vec *v) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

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

static inline bool is_flag2(Obj *o) {
    return (o->flags & 2) != 0;
}

#define finish(o) do { (o)->flags &= ~0x10; { PMF pm = &C::v7; if (pm) { (o)->pmf = pm; } } } while (0)

static inline bool is_clear(Obj *o) {
    return !is_flag2(o);
}

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern s8 D_089AA1C8[];
extern Unk09D1A060 *D_09D1A060_game_sub;
extern char D_09CE6D10_game_sub[];
extern char *D_09CE6D78_game_sub[];
extern s16 D_09CE6DF0_game_sub[];
extern s16 D_09CE6E10_game_sub[];
extern s16 D_09CE6E30_game_sub[];
extern s16 D_09CE6E50_game_sub[];
extern s16 *D_09CE6E70_game_sub[];

extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_08866284(Owner *);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern void func_09ACB3E0(Owner *, s32, s32, s32, s32, Vec *, s32);
extern f32 func_09C3FB70_game_sub(Unk09D1A060 *arg0, Vec *pos, Vec *ref);
extern void func_09C5B9C8_game_sub(Vec *, s32, s32, f32);
extern void func_09C6F4B8_game_sub(Vec *, s32, f32);
void func_09C5F120_game_sub(Obj *, Vec *, Vec *, s32);
void func_09C5F1A8_game_sub(Obj *, Ent *);
void func_09C5F418_game_sub(Obj *, Ent *);
void func_09C5F4B8_game_sub(Obj *, Ent *);

void func_09C5D9E8_game_sub(Obj *o) {
    Vec v;
    f32 f15C;
    f32 f158;
    s16 *dur;
    Owner *own;
    Ent *e;
    s16 cnt;
    s16 lim;
    s16 len;
    s16 step;
    s16 key;
    s16 i;
    s16 j;
    s16 n;
    u8 mode;
    u8 kind;

    own = o->owner;
    kind = o->kind;
    cnt = D_09CE6DF0_game_sub[kind];
    lim = D_09CE6E10_game_sub[kind];
    dur = D_09CE6E70_game_sub[kind];
    key = D_09CE6E30_game_sub[kind];
    step = D_09CE6E50_game_sub[kind];
    e = o->ent;
    if (kind == 3 || kind == 8) {
        lim = o->h3A;
    }
    if (++o->h38 > lim) {
        finish(o);
        return;
    }
    switch (o->kind) {
    case 0:
        if (is_clear(o) == 0) {
            finish(o);
            func_08885494(D_08A62D8C, 7, func_08866284(own), 0, 0);
            return;
        }
        if (own->h324 != 0x45A) {
            finish(o);
            func_08885494(D_08A62D8C, 7, func_08866284(own), 0, 0);
            return;
        }
        func_09C5F1A8_game_sub(o, e);
        break;
    case 2:
        len = 0x16;
        break;
    case 3:
        if (is_clear(o) == 0) {
            finish(o);
            return;
        }
        if (own->h324 != 0x417) {
            finish(o);
            return;
        }
        v.x = 0.0f;
        v.y = -25.0f;
        v.z = 100.0f;
        func_09C5F120_game_sub(o, &o->pos, &v, 0x22);
        break;
    case 7:
        if (o->h38 == 10) {
            func_09C6F4B8_game_sub(&o->pos, 0x1B, 1.0f);
        }
        break;
    case 8: {
        if (is_clear(o) == 0) {
            finish(o);
            return;
        }
        u16 h = own->h324;
        if (o->h2A0 != h) {
            finish(o);
            return;
        }
        v.x = 0.0f;
        v.y = 14.0f;
        v.z = 24.0f;
        func_09C5F120_game_sub(o, &o->pos, &v, 0x17);
        break;
    }
    case 9:
        n = cnt;
        for (j = 0; j < n; j++) {
            if (e[j].state != 0xFF) {
                break;
            }
        }
        if (j < n) {
            break;
        }
        finish(o);
        return;
    case 10:
        func_08852618(D_089CC438, D_09CE6D10_game_sub, &f158, o->h38);
        if (is_clear(o) == 0) {
            finish(o);
            return;
        }
        if (own->h324 != 0x452 && own->h324 != 0x453) {
            finish(o);
            return;
        }
        func_09C5F1A8_game_sub(o, e);
        break;
    case 11:
        if (is_clear(o) == 0) {
            finish(o);
            return;
        }
        if (own->h324 != 0x3EB) {
            finish(o);
            return;
        }
        func_09C5F1A8_game_sub(o, e);
        break;
    case 12:
        if (is_clear(o) == 0) {
            finish(o);
            return;
        }
        if (own->h324 != 0x458) {
            finish(o);
            return;
        }
        func_09C5F1A8_game_sub(o, e);
        break;
    case 13:
        if (is_clear(o) == 0) {
            finish(o);
            return;
        }
        if (own->h324 != 0x417) {
            finish(o);
            return;
        }
        func_09C5F1A8_game_sub(o, e);
        break;
    }

    for (i = 0; i < cnt; i++, e++) {
        if (e->link) {
            e->link->flags |= 4;
        }
        e->timer++;
        if (dur) {
            len = dur[i];
        } else {
            key = D_09CE6E30_game_sub[o->kind];
        }
        vec_zero(&v);
        switch (o->kind) {
        case 0:
            if (e->state == 0) {
                if (!func_08864408((UnkObj_A_80 *)own->sub80, 0, 115.0f)) {
                    mode = 1;
                    continue;
                }
                mode = 0;
                if (e->timer >= 4) {
                    e->timer = 0;
                    e->r44 = func_088900C4(D_08A631A0, 1);
                    e->r46 = func_088900C4(D_08A631A0, 1);
                    e->r48 = func_088900C4(D_08A631A0, 1);
                }
                func_09C5F120_game_sub(o, &e->pos, &v, 3);
            } else {
                if (mode) {
                    e->b50 = 2;
                } else {
                    e->b50 = 1;
                }
            }
            break;
        case 1:
            if (e->timer <= 0) {
                key += step;
                continue;
            }
            if (len < e->timer) {
                key += step;
                continue;
            }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852114(D_089CC438, e->timer, k, &e->col); }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852618(D_089CC438, k, &f15C, e->timer); }
            e->alpha = (u32)(255.0f * f15C);
            if (e->state == 0) {
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 20.0f;
                vec_xform((Mtx *)D_089CBBE4->unkC80, &v);
            } else {
                e->pos.y -= 50.0f / len;
            }
            break;
        case 2:
            if (e->timer <= 0) {
                key += step;
                continue;
            }
            if (len < e->timer) {
                key += step;
                continue;
            }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852114(D_089CC438, e->timer, k, &e->col); }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852618(D_089CC438, k, &f15C, e->timer); }
            e->alpha = (u32)(255.0f * f15C);
            e->pos.y += o->f3C * ((u32)e->b53 / (f32)len);
            break;
        case 3:
            if (e->timer <= 0) {
                key += step;
                continue;
            }
            if (len < e->timer) {
                func_09C5F418_game_sub(o, e);
                if (e->timer <= 0) {
                    key += step;
                    continue;
                }
            }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852114(D_089CC438, e->timer, k, &e->col); }
            vec_copy(&o->pos, &e->pos);
            break;
        case 4:
            if (e->timer <= 0) {
                key += step;
                continue;
            }
            if (len < e->timer) {
                key += step;
                continue;
            }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852114(D_089CC438, e->timer, k, &e->col); }
            break;
        case 5:
            if (e->timer <= 0) {
                key += step;
                continue;
            }
            if (len < e->timer) {
                key += step;
                continue;
            }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852114(D_089CC438, e->timer, k, &e->col); }
            break;
        case 6:
            if (e->timer <= 0) {
                key += step;
                continue;
            }
            if (len < e->timer) {
                key += step;
                continue;
            }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852114(D_089CC438, e->timer, k, &e->col); }
            switch (e->state) {
            case 0:
                e->r48 = func_088900C4(D_08A631A0, 1);
                break;
            case 1:
                e->r48 += 0x1000;
                break;
            }
            break;
        case 7:
            if (e->timer <= 0) {
                key += step;
                continue;
            }
            if (len < e->timer) {
                key += step;
                continue;
            }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852114(D_089CC438, e->timer, k, &e->col); }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852618(D_089CC438, k, &f15C, e->timer); }
            e->alpha = (u32)(255.0f * f15C);
            switch (e->state) {
            case 0:
                e->r48 += 0x1000;
                break;
            }
            break;
        case 8:
            if (e->timer <= 0) {
                key += step;
                continue;
            }
            if (len < e->timer) {
                func_09C5F4B8_game_sub(o, e);
            }
            vec_copy(&o->pos, &e->pos);
            break;
        case 9: {
            f32 h;
            if (e->state == 0xFF) {
                continue;
            }
            e->vy += -8.0f;
            e->pos.x += e->vx;
            e->pos.y += e->vy;
            e->pos.z += e->vz;
            h = func_09C3FB70_game_sub(D_09D1A060_game_sub, &e->pos, 0);
            if (e->pos.y <= h) {
                e->pos.y = h;
                if (!is_flag2(o) == 1) {
                    if (own->b1E8 == o->b2B) {
                        func_09ACB3E0(own, 0x1E, D_089AA1C8[own->b1E8], 0x60,
                                      (u8)((o->w20 & 0xFF000000) >> 24), &e->pos, 1);
                    }
                }
                func_09C5B9C8_game_sub(&e->pos, 1, o->b2B, 0.3f * o->f3C);
                func_09C5B9C8_game_sub(&e->pos, 2, o->b2B, 0.3f * o->f3C);
                e->state = 0xFF;
                continue;
            }
            break;
        }
        case 10:
            if (e->state == 0) {
                if (own->h324 == 0x452) {
                    if (!func_08864408((UnkObj_A_80 *)own->sub80, 0, 70.0f)) {
                        mode = 1;
                        continue;
                    }
                }
                mode = 0;
                if (e->timer >= 4) {
                    e->timer = 0;
                    e->r44 = func_088900C4(D_08A631A0, 1);
                    e->r46 = func_088900C4(D_08A631A0, 1);
                    e->r48 = func_088900C4(D_08A631A0, 1);
                }
                func_09C5F120_game_sub(o, &e->pos, &v, 3);
            } else {
                if (mode) {
                    e->b50 = 2;
                } else {
                    e->b50 = 1;
                }
            }
            vec_set(&e->col, f158, f158, f158, 0.0f);
            break;
        case 11:
            if (e->state == 0) {
                if (!func_08864408((UnkObj_A_80 *)own->sub80, 0, 100.0f) && e->b54 == 0) {
                    mode = 1;
                    continue;
                }
                if (!func_08864408((UnkObj_A_80 *)own->sub80, 0, 110.0f) && e->b54 == 0) {
                    mode = 2;
                } else {
                    mode = 0;
                    e->b54 = 1;
                }
                if (e->timer >= 4) {
                    e->timer = 0;
                    e->r44 = func_088900C4(D_08A631A0, 1);
                    e->r46 = func_088900C4(D_08A631A0, 1);
                    e->r48 = func_088900C4(D_08A631A0, 1);
                }
                func_09C5F120_game_sub(o, &e->pos, &v, 3);
            } else {
                e->b50 = mode + 1;
            }
            break;
        case 12:
            if (e->state == 0) {
                if (!func_08864408((UnkObj_A_80 *)own->sub80, 0, 172.0f)) {
                    mode = 1;
                    continue;
                }
                if (!func_08864408((UnkObj_A_80 *)own->sub80, 0, 182.0f)) {
                    mode = 2;
                } else {
                    mode = 0;
                }
                if (e->timer >= 4) {
                    e->timer = 0;
                    e->r44 = func_088900C4(D_08A631A0, 1);
                    e->r46 = func_088900C4(D_08A631A0, 1);
                    e->r48 = func_088900C4(D_08A631A0, 1);
                }
                func_09C5F120_game_sub(o, &e->pos, &v, 3);
            } else {
                e->b50 = mode + 1;
            }
            break;
        case 13:
            if (e->state == 0) {
                mode = 1;
            } else {
                e->b50 = mode + 1;
            }
            break;
        }
        if (e->link) {
            vec_add(&v, &e->pos, &e->link->pos);
            e->link->flags &= ~4;
        }
    }
}
}
