/* unit_09CB4458: 0x09CB4458-0x09CB5FA0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB4458_game_sub.
 * Owns six pointer-to-member constants {0, 0x24, 0} (&C::v7) in .data,
 * D_09CF8070/8080/8090/80A0/80B0/80C0_game_sub (12 bytes each, 16 apart),
 * one per finishN inline in definition order, and the jump tables
 * jtbl_09CFB468_game_sub (10 words) and jtbl_09CFB490_game_sub (18 words).
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09CB4458_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with up to 8 0x60-byte parts
 * (+0x60). Kind-specific set-up (owner matrices, effect triggers), then
 * for each part: per-kind state changes, timer step against a per-sub-kind
 * duration table, curve lookups for scale (func_08852200/08852114) and
 * colour (func_08852618/088522CC), per-kind motion, angle steps, and copy
 * of the position to the linked object. Ends through &C::v7 at +0x4C when
 * the object expires. Speed setting. Names are hypotheses read from the
 * code.
 * Matching notes: s1 and s2 of the curve indices are s32 with (s16)
 * casts (no seh on reads in the kind-11 sums); the timer copy t is s32 and
 * passed as (s16)t; the scale curve key is read into a local before the
 * call; the part added to both indices is `s16 d = (u16)e->sub`; first
 * loop uses its own pointer and counter.
 * The colour curve key is also read into a local with a post-increment
 * of s2 (dead store): without it the timer conversion is scheduled
 * before the index computation.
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
    char pad8[0x10 - 0x8];
    Vec pos;
} Link;

typedef union Col {
    u32 w;
    u8 b[4];
} Col;

typedef struct Ent {
    Link *link;         /* 0x00 */
    u8 sub;             /* 0x04 */
    char pad5;
    u8 b6;              /* 0x06 */
    u8 b7;              /* 0x07 */
    char pad8[0x10 - 0x8];
    Vec pos;            /* 0x10 */
    Col col;            /* 0x20 */
    char pad24[0x30 - 0x24];
    Vec v30;            /* 0x30 */
    char pad40[0x44 - 0x40];
    s16 timer;          /* 0x44 */
    u16 h46;            /* 0x46 */
    u16 h48;            /* 0x48 */
    u16 h4A;            /* 0x4A */
    u16 h4C;            /* 0x4C */
    u16 h4E;            /* 0x4E */
    s16 h50;            /* 0x50 */
    char pad52[2];
    f32 f54;            /* 0x54 */
    char pad58[0x60 - 0x58];
} Ent;

typedef struct Obj {
    char pad0[0xC];
    UnkObj_A *owner;       /* 0x0C */
    Vec pos;            /* 0x10 */
    u32 col;            /* 0x20 */
    u8 kind;            /* 0x24 */
    char pad25[0x2A - 0x25];
    u8 b2A;             /* 0x2A */
    u8 b2B;             /* 0x2B */
    char pad2C[0x38 - 0x2C];
    s16 timer;          /* 0x38 */
    s16 h3A;            /* 0x3A */
    f32 f3C;            /* 0x3C */
    char pad40[0x48 - 0x40];
    u32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[0x60 - 0x58];
    Ent ent[8];         /* 0x60 */
    char pad360[2];
    u16 h362;
} Obj;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void mtx_copy(Mtx *src, Mtx *dst) {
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

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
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

static inline void vec_rot_x(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline bool is_flag2(Obj *o) {
    return (o->flags & 2) != 0;
}

static inline u8 is_clear(Obj *o) {
    return !is_flag2(o);
}

static inline void finish1(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
    }
}

static inline void finish2(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
    }
}

static inline void finish3(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
    }
}

static inline void finish4(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
    }
}

static inline void finish5(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
    }
}

static inline void finish6(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
    }
}

static inline u8 alpha(Obj *o) {
    return (o->col & 0xFF000000) >> 24;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern s16 D_09CF7F48_game_sub[];
extern s16 D_09CF7F20_game_sub[];
extern s16 *D_09CF8008_game_sub[];
extern s16 D_09CF7F70_game_sub[];
extern s16 D_09CF7F98_game_sub[];
extern u8 D_09CF70E0_game_sub[];
extern u16 D_09CF7660_game_sub[];
extern u8 D_09CF7650_game_sub[];
extern f32 D_09CF7640_game_sub[];
extern u8 D_09CF7118_game_sub[];
extern s16 D_09CF74C8_game_sub[];
extern s16 D_09CF6E40_game_sub[];
extern Vec D_09CF6E60_game_sub;
extern char *D_09CF7D28_game_sub[];
extern char *D_09CF7DF8_game_sub[];

extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_08852200(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_08852618(Unk089CC438 *arg0, f32 t, char *k, f32 *out);
extern f32 func_088526F8(Unk089CC438 *);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_088D1BA8(UnkObj_A *);
extern s32 func_088D1CA8(UnkObj_A *);
extern void func_088D2B90(UnkObj_A *, Vec *, s16);
extern s32 func_09BB6A68(Unk09A652A0 *);
extern u8 func_09BB6ED8(UnkObj_A *, s32);
extern s32 func_09C556E0_game_sub(UnkObj_A *, s32, s32, Vec *, s32, s32);
extern void func_09C557E8_game_sub(UnkObj_A *);
extern f32 func_09CB2150_game_sub(f32);
extern f32 func_09CB2178_game_sub(f32, f32);
extern void func_09CB6040_game_sub(Obj *, Ent *, Mtx *, s16);
extern void func_09CB61E8_game_sub(Obj *, Ent *);
extern void func_09CB62B8_game_sub(Obj *, Ent *, Mtx *, s16);

void func_09CB4458_game_sub(Obj *o) {
    f32 fl;
    Mtx m;
    Vec tmp;
    Vec v;
    UnkObj_A *owner;
    Ent *e;
    Ent *p;
    s32 j;
    s16 *dur_tbl;
    s16 count;
    s16 lim;
    s16 dur;
    s32 t;
    s16 s2;
    s32 s1;
    s32 i;
    u8 k;
    u16 ang_y;
    u16 ang_x;
    u8 prev;
    u8 flag;
    u8 sub;

    p = o->ent;
    owner = o->owner;
    flag = 1;
    lim = D_09CF7F48_game_sub[o->kind];
    o->timer++;
    if (lim != 1000 && lim < o->timer) {
        finish1(o);
        return;
    }
    count = D_09CF7F20_game_sub[o->kind];
    dur_tbl = D_09CF8008_game_sub[o->kind];
    if (o->b2B != 0xFF && is_clear(o) == 0) {
        o->b2B = 0xFF;
    }
    for (j = 0; j < count; j++, p++) {
        if (p->link != 0) {
            p->link->flags |= 4;
        }
    }
    switch (o->kind) {
    case 1:
        if (is_clear(o) == 0) {
            finish2(o);
            return;
        }
        break;
    case 2:
        if (o->b2B != 0xFF) {
            { Mtx *src = func_08865F68((UnkObj_A *)o->owner, 0x12); mtx_copy(src, &m); }
            ang_x = (s32)(0.5f + 65536.0f * func_09CB2178_game_sub(m.r[0].x, m.r[0].z) / 6.2831855f);
            ang_y = (s32)(0.5f + 65536.0f * -func_09CB2178_game_sub(m.r[0].y,
                func_09CB2150_game_sub(m.r[0].x * m.r[0].x + m.r[0].z * m.r[0].z)) / 6.2831855f);
            prev = o->b2B;
            o->b2B = func_09BB6A68((Unk09A652A0 *)owner);
            if (o->owner->unk324 != 0x57D && o->owner->unk324 != 0x3F1 && o->owner->unk324 != 0x3F4 &&
                o->owner->unk324 != 0x3F5 && o->owner->unk324 != 0x58A && o->owner->unk324 != 0x58B &&
                o->owner->unk324 != 0x58C) {
                o->b2B = 0xFF;
            }
        }
        if (o->b2B == 0xFF) {
            finish3(o);
            return;
        }
        if ((u8)func_09BB6ED8((UnkObj_A *)owner, 1) != 1) {
            flag = 0;
        }
        if (prev != o->b2B) {
            switch (o->b2B) {
            case 1:
                func_09C556E0_game_sub((UnkObj_A *)owner, 0xC, 0, &m.r[3], 1, 0xA);
                break;
            case 2:
                func_09C556E0_game_sub((UnkObj_A *)owner, 0xD, 0, &m.r[3], 1, 0xA);
                break;
            case 3:
                func_09C556E0_game_sub((UnkObj_A *)owner, 0xE, 0, &m.r[3], 1, 0xA);
                func_09C556E0_game_sub((UnkObj_A *)owner, 0x12, 0, &m.r[3], 1, 0xA);
                break;
            }
        }
        switch (o->b2B) {
        case 3:
            if (o->b2A < 0xFF) {
                o->b2A++;
            }
            break;
        }
        break;
    case 7:
        if (o->b2B == 0xFF) {
            finish4(o);
            return;
        }
        if ((u8)func_08865BAC((UnkObj_A *)owner) == 0 || (u8)func_088D1CA8((UnkObj_A *)owner) == 0) {
            return;
        }
        func_088D2B90((UnkObj_A *)owner, &o->pos, 3);
        break;
    case 8:
        if (o->b2B != 0xFF) {
            { Mtx *src = func_08865F68((UnkObj_A *)o->owner, 0xA); mtx_copy(src, &m); }
            prev = o->b2B;
            o->b2B = func_088D1BA8((UnkObj_A *)owner);
            if (o->owner->unk324 != 0x579 && o->owner->unk324 != 0x58C && o->owner->unk324 != 0x58A &&
                o->owner->unk324 != 0x590 && o->owner->unk324 != 0x592 && o->owner->unk324 != 0x595 &&
                o->owner->unk324 != 0x596) {
                o->b2B = 0xFF;
            }
            o->pos.x = m.r[3].x;
            o->pos.y = m.r[3].y;
            o->pos.z = m.r[3].z;
        }
        if (o->b2B == 0xFF) {
            finish5(o);
            func_09C557E8_game_sub((UnkObj_A *)owner);
            return;
        }
        if (o->timer == 0x2D) {
            func_09C556E0_game_sub((UnkObj_A *)owner, 0x1D, 0, &m.r[3], 1, 0);
        }
        break;
    case 12:
        if (o->b2A == 0 && o->timer == 5) {
            func_08883B54(D_08A62D8C, 1, 0x97, 0, 0x60, alpha(o), &o->pos,
                          1, 0, 0, 0);
        }
        break;
    case 15:
        if (o->timer > o->b2A) {
            finish6(o);
            return;
        }
        if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0 && (u8)func_0884FA5C(D_089CC438, 0) == 1) {
            if (func_088855C4(D_08A62D8C, 6, 0x60, alpha(o)) != 0) {
                func_08885494(D_08A62D8C, 6, 0x60, alpha(o), 0);
            }
        } else if (o->timer % 14 == 1) {
            func_08883B54(D_08A62D8C, 6, 0xA, 0, 0x60, alpha(o), &o->pos,
                          0x18, 0, 0, 0);
        }
        break;
    }
    e = o->ent;
    for (i = 0; i < count; i++, e++) {
        sub = e->sub;
        dur = dur_tbl[sub];
        switch (o->kind) {
        case 2:
            if (prev != o->b2B) {
                switch (o->b2B) {
                case 1:
                case 2:
                    switch (sub) {
                    case 3:
                    case 4:
                        e->timer = 0;
                        func_09CB6040_game_sub(o, e, &m, i);
                        break;
                    }
                    break;
                case 3:
                    k = D_09CF70E0_game_sub[i];
                    switch (k) {
                    case 5:
                    case 7:
                        break;
                    default:
                        e->sub = k;
                        func_09CB6040_game_sub(o, e, &m, i);
                        break;
                    }
                    break;
                }
            }
            if (o->b2B == 3 && o->b2A == 5) {
                k = D_09CF70E0_game_sub[i];
                switch (k) {
                case 5:
                case 7:
                    e->sub = k;
                    func_09CB6040_game_sub(o, e, &m, i);
                    break;
                }
            }
            break;
        case 7:
            if (sub == 0xFF) {
                continue;
            }
            break;
        case 8:
            if (prev != o->b2B) {
                switch (o->b2B) {
                case 1:
                case 2:
                    switch (sub) {
                    case 2:
                    case 3:
                        e->timer = 0;
                        func_09CB62B8_game_sub(o, e, &m, i);
                        break;
                    }
                    break;
                }
            }
            break;
        case 10:
            switch (sub) {
            case 0:
                if (o->timer > dur + D_09CF7660_game_sub[i]) {
                    vec_copy(&o->pos, &e->pos);
                    vec_set(&v, 0.0f, 0.0f, D_09CF7640_game_sub[i % 3], 0.0f);
                    vec_rot_y(&v, ANG((u32)o->h362));
                    vec_add(&v, &e->pos, &e->pos);
                    e->sub = D_09CF7650_game_sub[i + 6];
                    e->timer = -D_09CF7660_game_sub[i + 6];
                    e->b7 = 0;
                    e->f54 = 15.0f;
                    e->h4A = func_088900C4(D_08A631A0, 1);
                }
                break;
            }
            break;
        }
        if (++e->timer > dur) {
            switch (o->kind) {
            case 1:
                switch (e->sub) {
                case 0:
                    e->sub = 2;
                    switch (i) {
                    case 0:
                        e->timer = -9;
                        break;
                    case 1:
                        e->timer = -13;
                        break;
                    }
                    break;
                case 2:
                    if (o->timer < 41) {
                        e->timer = 1;
                    }
                    break;
                case 4:
                    if (o->timer < 46) {
                        e->timer = 1;
                    }
                    break;
                }
                break;
            case 2:
                switch (e->sub) {
                case 0:
                    e->timer = 31;
                    break;
                case 1:
                    e->timer = 1;
                    e->h4A = func_088900C4(D_08A631A0, 1);
                    break;
                case 2:
                case 5:
                case 6:
                    e->timer = 1;
                    break;
                }
                break;
            case 7:
                func_09CB61E8_game_sub(o, e);
                break;
            case 8:
                switch (e->sub) {
                case 0:
                case 1:
                    e->timer = D_09CF74C8_game_sub[e->sub];
                    break;
                default:
                    e->timer = D_09CF74C8_game_sub[e->sub] + 1;
                    break;
                }
                break;
            case 15:
                if (o->timer < o->b2A - 8) {
                    u16 r;
                    vec_copy(&o->pos, &e->pos);
                    e->pos.x += o->f3C * (15.0f * func_088526F8(D_089CC438));
                    e->pos.z += o->f3C * (15.0f * func_088526F8(D_089CC438));
                    e->timer = -2;
                    r = func_088900C4(D_08A631A0, 1);
                    e->sub = r & 1;
                    e->h4A = r;
                    if ((r >> 1) & 1) {
                        e->h50 = -e->h50;
                    }
                } else {
                    e->timer = dur;
                }
                break;
            }
        }
        if (e->timer > 0 && e->timer <= dur) {
            switch (o->kind) {
            case 1:
                if (e->timer == 1) {
                    e->h4A = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                    func_08865F24((UnkObj_A *)o->owner, &e->pos, 10);
                    switch (e->sub) {
                    case 2: {
                        u16 r = func_088900C4(D_08A631A0, 1);
                        e->h50 = 2731.0f / D_09CF6E40_game_sub[e->sub];
                        if (r & 1) {
                            e->h50 = -e->h50;
                        }
                        vec_copy(&D_09CF6E60_game_sub, &tmp);
                        tmp.x *= func_088526F8(D_089CC438);
                        tmp.y *= func_088526F8(D_089CC438);
                        tmp.z *= func_088526F8(D_089CC438);
                        vec_add(&tmp, &e->pos, &e->pos);
                        break;
                    }
                    case 3:
                        vec_copy(&D_09CF6E60_game_sub, &tmp);
                        tmp.x *= func_088526F8(D_089CC438);
                        tmp.y *= func_088526F8(D_089CC438);
                        tmp.z *= func_088526F8(D_089CC438);
                        vec_add(&tmp, &e->pos, &e->pos);
                        break;
                    }
                }
                break;
            case 8:
                if (e->timer == 1) {
                    switch (e->sub) {
                    case 2:
                        func_09C556E0_game_sub((UnkObj_A *)owner, 0xD, 0, &m.r[3], 1, 0);
                        break;
                    }
                }
                break;
            }
            s2 = D_09CF7F70_game_sub[o->kind];
            s1 = D_09CF7F98_game_sub[o->kind];
            t = e->timer;
            {
                s16 tt = t;
                switch (o->kind) {
                case 6:
                case 9:
                    s1 = (s16)(s1 + o->b2A);
                    break;
                case 8:
                    switch (e->sub) {
                    case 0:
                        tt = (t & 3) + 1;
                        break;
                    }
                    {
                        s16 d = (u16)e->sub;
                        s2 += d;
                        s1 = (s16)(s1 + d);
                    }
                    break;
                case 11:
                    switch (e->sub) {
                    case 0:
                        s1 = (s16)((o->b2A - 1) + s1);
                        break;
                    case 1:
                        s1 = (s16)((o->b2A - 1) + (s1 + 6));
                        break;
                    }
                    break;
                case 16:
                    {
                        s16 kk = e->sub + o->b2A;
                        s2 += kk;
                        s1 = (s16)(s1 + kk);
                    }
                    break;
                default:
                    {
                        s16 d = (u16)e->sub;
                        s2 += d;
                        s1 = (s16)(s1 + d);
                    }
                    break;
                }
                if (e->b7 != 0) {
                    { char *k = D_09CF7D28_game_sub[s2++]; func_08852200(D_089CC438, tt, k, &e->v30); }
                } else {
                    { char *k = D_09CF7D28_game_sub[s2++]; func_08852114(D_089CC438, tt, k, &e->v30); }
                }
            }
            if (e->b6 == 0) {
                { char *k = D_09CF7D28_game_sub[s2++]; func_08852618(D_089CC438, (s16)t, k, &fl); }
                e->col.w = (((u32)(255.0f * fl) & 0xFF) << 24) | 0xFFFFFF;
            } else {
                func_088522CC(D_089CC438, D_09CF7DF8_game_sub[(s16)s1], (s16)t, &e->col);
            }
            switch (o->kind) {
            case 0:
            case 4:
            case 17:
                switch (e->sub) {
                case 0:
                case 1:
                case 2:
                case 3:
                    func_08865F24((UnkObj_A *)o->owner, &e->pos, 10);
                    break;
                }
                break;
            case 1:
                switch (e->sub) {
                case 2:
                    e->f54 += -0.3f;
                    e->pos.y += e->f54;
                    break;
                case 4:
                    e->f54 += -0.5f;
                    e->pos.y += e->f54;
                    break;
                default:
                    func_08865F24((UnkObj_A *)o->owner, &e->pos, 10);
                    break;
                }
                break;
            case 2:
                switch (e->sub) {
                case 0:
                default:
                    v.x = 0.0f;
                    break;
                case 1:
                    v.x = -e->f54 * (f32)e->timer;
                    break;
                case 2:
                    e->col.b[3] = D_09CF7118_game_sub[o->b2B];
                    v.x = -150.0f;
                    e->h46 = ang_y;
                    e->h48 = ang_x;
                    break;
                case 3:
                    v.x = -110.0f;
                    break;
                case 4:
                    e->h46 = ang_y;
                    v.x = -150.0f;
                    e->h48 = ang_x;
                    break;
                case 5:
                    v.x = -150.0f;
                    break;
                case 6:
                    e->h46 = ang_y;
                    e->h48 = ang_x;
                    v.x = -175.0f;
                    break;
                case 7:
                    v.x = -110.0f;
                    break;
                case 8:
                    e->h46 = ang_y;
                    v.x = -150.0f;
                    e->h48 = ang_x;
                    break;
                case 9:
                    v.x = -150.0f;
                    break;
                }
                v.y = 0.0f;
                v.z = 0.0f;
                vec_xform(&m, &v, &v);
                e->pos.x = m.r[3].x;
                e->pos.y = m.r[3].y;
                e->pos.z = m.r[3].z;
                vec_add(&v, &e->pos, &e->pos);
                break;
            case 3:
                switch (e->sub) {
                case 2:
                    vec_set(&v, 0.0f, 0.0f, 150.0f / dur, 0.0f);
                    vec_rot_x(&v, ANG((u32)o->h362));
                    vec_rot_y(&v, ANG(o->h3A));
                    vec_add(&v, &e->pos, &e->pos);
                    break;
                }
                break;
            case 6:
            case 9:
                e->pos.y += 3.0f * o->f3C;
                break;
            case 7:
            case 8:
                vec_copy(&o->pos, &e->pos);
                break;
            case 10:
                switch (e->sub) {
                case 0:
                    break;
                case 1:
                    e->pos.y += e->f54;
                    break;
                case 2:
                    e->pos.y += e->f54;
                    e->f54 -= 3.0f;
                    break;
                }
                break;
            case 11:
                func_088D2B90((UnkObj_A *)owner, &o->pos, 3);
                break;
            case 12:
                switch (e->sub) {
                case 1:
                    e->f54 -= 2.5f;
                    e->pos.y += e->f54;
                    break;
                case 2:
                case 3:
                    e->f54 -= 0.5f;
                    e->pos.y += e->f54;
                    break;
                }
                break;
            case 14:
                switch (e->sub) {
                case 3:
                case 4:
                    e->pos.y += e->f54;
                    break;
                }
                break;
            case 15:
                e->pos.y += 100.0f * o->f3C;
                break;
            case 16:
                vec_set(&v, 0.0f, 0.0f, 50.0f, 0.0f);
                vec_xform((Mtx *)D_089CBBE4->unkC80, &v, &v);
                vec_add(&v, &o->pos, &e->pos);
                break;
            }
            { s32 d = e->h4C; e->h46 += d; }
            { s32 d = e->h4E; e->h48 += d; }
            { s32 d = (u16)e->h50; e->h4A += d; }
            if (flag == 1 && e->link != 0) {
                vec_copy(&e->pos, &e->link->pos);
                e->link->flags &= ~4;
            }
        }
    }
    o->flags |= 0x10;
}

}
