/* unit_09D4D7A0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4D7A0_em75.
 */
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_monsters.h"
#include "unk_files.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09D4D7A0_em75: per-frame update of a thrown object. The type at +0xD
 * selects the motion: type 1 moves through func_09D4EDA0_em75 until it meets
 * the surface (func_09C397D8) or the ground (func_09C3FB70), then spawns its
 * effects and waits; type 3 follows the direction at +0x110 from the origin at
 * +0xF0. The end of life stores the member pointer at +0x78.
 * Owns five pointers to virtual member {0, 0x28, 0} (C::v8), 12 bytes each,
 * 8-aligned, at 0x09D61D10, 0x09D61D20, 0x09D61D30, 0x09D61D40, 0x09D61D50.
 * Names are hypotheses read from the code. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
};
typedef void (C::*PMF)();

typedef struct Node {
    char pad0[4];
    s32 flags;
    char pad8[0x18];
    Vec pos;
} Node;

typedef struct Row {
    f32 ang;
    char pad4[0x1C];
} Row;

typedef struct Obj {
    char pad0[0xC];
    u8 bC;
    u8 type;
    char padE[2];
    UnkObj_A *owner;
    u8 b14;
    u8 idx;
    char pad16[2];
    u16 id;
    char pad1A[0xC];
    u8 b26;
    char pad27[0xD];
    char *w34;
    char pad38[8];
    Vec pos;
    Vec prev;
    char pad60[0x18];
    PMF pm;
    Node *node;
    char pad88;
    u8 step;
    u8 b8A;
    char pad8B[5];
    s32 rx;
    s32 ry;
    char pad98[0x2A];
    s16 life;
    char padC4[0x1C];
    u8 row;
    char padE1;
    s16 time;
    s16 wait;
    char padE6[6];
    f32 fEC;
    Vec org;
    Vec v100;
    Vec dir;
    Vec v120;
    Vec v130;
    Vec v140;
    u8 state2;
    u8 state1;
    u8 b152;
    u8 b153;
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define D2R(d) (6.2831855f * ((d) / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern s8 D_089AA1C8[];
extern s8 D_089AB79C[];
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09C121B0 *D_09C121B0;
extern Unk09D19760 *D_09D19760;
extern Unk09D1A060 *D_09D1A060;
extern char *D_09D616F8_em75[];
extern Row D_09D61820_em75[];
extern char D_09D618A0_em75[];
extern char D_09D618D8_em75[];
extern char D_09D61910_em75[];
extern char D_09D61938_em75[];
extern char D_09D61970_em75[];
extern char D_09D619A8_em75[];
extern char D_09D619D0_em75[];
extern char D_09D61A08_em75[];
extern char D_09D61A40_em75[];
extern char D_09D61A68_em75[];
extern char D_09D61AA0_em75[];
extern char D_09D61AD8_em75[];
extern char D_09D61B00_em75[];
extern char D_09D61B48_em75[];
extern char D_09D61B90_em75[];
extern char D_09D61BB8_em75[];
extern char D_09D61C20_em75[];
extern char D_09D61C68_em75[];
extern char D_09D61C88_em75[];

extern f32 func_088526B4(Unk089CC438 *);
extern u32 func_088900C4(Unk08A631A0 *, s32);
extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s8 func_088DE060(Unk09A4F0D0 *, s32);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern void func_09B67338(Obj *, UnkObj_A *, s32);
extern s32 func_09C397D8(Unk09D1A060 *, f32 *, Vec *);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, Vec *);
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);
extern s32 func_09CADA50(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern s32 func_09CAD6A8(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
extern void func_09D24578_em75(Vec *, f32);
extern void func_09D4EDA0_em75(Obj *);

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

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *a, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(a)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void rot_x(Vec *v, f32 a) {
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

static inline void rot_y(Vec *v, f32 a) {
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

static inline void dist_to(Vec *b, Vec *a, f32 *pr) {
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

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist_to(b, a, &r);
    return r;
}

static inline UnkObj_A *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (UnkObj_A *)base->unk1220[i];
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline UnkObj_A_50 *get_a(Unk09D19760 *g) { return &g->unk19040[0]; }
static inline UnkObj_A_70 *get_b(Unk09D19760 *g) { return &g->unk19460[0]; }

/* One inline per constant: a shared one would give a single constant. */
#define FINISH(name)                   \
    static inline void name(Obj *o) {  \
        o->b14 = 0;                    \
        PMF pm = &C::v8;               \
        if (pm) {                      \
            o->pm = pm;                \
        }                              \
    }
FINISH(finish1)
FINISH(finish2)
FINISH(finish3)
FINISH(finish4)
FINISH(finish5)

static inline s32 is_active(UnkObj_A *q) {
    return (q->unk4 & 1) != 0;
}

static inline void set_shape(Obj *o, s32 n) {
    o->b26 = n;
    o->w34 = D_09D616F8_em75[o->b26];
}

static inline void move_node(Obj *o) {
    if (o->node != 0) {
        vec_copy(&o->pos, &o->node->pos);
        o->node->flags &= ~4;
    }
}

static inline void say(UnkObj_A *w, s32 n, Vec *pos) {
    func_09ACB3E0((UnkObj_A *)w, n, D_089AA1C8[w->unk1E8], func_08866284((UnkObj_A *)w), 0, pos, D_089AB79C[w->unk1E8]);
}

void func_09D4D7A0_em75(Obj *o) {
    f32 ground;
    Vec eff;
    Vec off;
    UnkObj_A *owner;
    Row *row;

    owner = get_entry(D_09C121B0, o->idx);
    if (owner == 0) {
        finish1(o);
        return;
    }
    vec_copy(&o->pos, &o->prev);
    o->life++;
    if (o->life > 0x78) {
        finish2(o);
        return;
    }
    switch (o->type) {
    case 1:
        switch (o->step) {
        case 0:
            func_09D4EDA0_em75(o);
            if (func_09C397D8(D_09D1A060, &ground, &o->pos) != 0) {
                if (ground >= o->pos.y) {
                    u8 kind;

                    vec_copy(&o->pos, &eff);
                    eff.y = 10.0f + ground;
                    func_09C670A8(&eff, 4, 0, 4.2f, 0);
                    eff.y += 5.0f;
                    func_09C670A8(&eff, 5, 0, 4.2f, 0);
                    move_node(o);
                    kind = o->bC;
                    func_08883B54(D_08A62D8C, 1, 0x76, 0, 0xA0, kind, &eff, 0xE, 0, 0, 0);
                    o->step += 2;
                    o->wait = 0x1E;
                    set_shape(o, 1);
                }
            } else {
                ground = func_09C3FB70(D_09D1A060, &o->pos, &o->prev);
                if (o->pos.y < ground) {
                    o->pos.y += o->prev.y;
                    o->pos.y /= 2.0f;
                    if (o->id == cur_id(D_089CC438)) {
                        Vec pos;
                        Vec rot;
                        Vec spin;
                        Vec scl;
                        f32 s;

                        s = 1.4f + 0.2f * func_088526B4(D_089CC438);
                        vec_copy(&o->pos, &pos);
                        vec_set(&scl, s, s, s, 0.0f);
                        vec_set(&spin, 0.0f, 0.0f, D2R(1.0f + func_088526B4(D_089CC438)), 0.0f);
                        vec_set(&rot, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
                        func_09CADA50(0x102D, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x4A, 0x1E, &o->pos, &rot, &scl,
                                      D_09D618A0_em75, &spin, D_09D618D8_em75, D_09D61910_em75);
                        vec_set(&spin, 0.0f, 0.0f, D2R(1.0f + func_088526B4(D_089CC438)), 0.0f);
                        vec_set(&rot, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
                        func_09CADA50(0x102D, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x4A, 0x1E, &o->pos, &rot, &scl,
                                      D_09D61938_em75, &spin, D_09D61970_em75, D_09D619A8_em75);
                        vec_set(&spin, 0.0f, 0.0f, D2R(1.0f + func_088526B4(D_089CC438)), 0.0f);
                        vec_set(&rot, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
                        func_09CADA50(0x102D, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x4A, 0x1E, &o->pos, &rot, &scl,
                                      D_09D619D0_em75, &spin, D_09D61A08_em75, D_09D61A40_em75);
                        vec_set(&spin, 0.0f, 0.0f, D2R(1.0f + func_088526B4(D_089CC438)), 0.0f);
                        vec_set(&rot, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
                        func_09CADA50(0x102D, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x4A, 0x1E, &o->pos, &rot, &scl,
                                      D_09D61A68_em75, &spin, D_09D61AA0_em75, D_09D61AD8_em75);
                        vec_set(&rot, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
                        func_09CAD6A8(0x1028, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x8B, 0x16, &o->pos, &rot, &scl,
                                      D_09D61BB8_em75, D_09D61C20_em75, D_09D61C68_em75);
                        say(owner, 0x3C, &o->pos);
                    }
                    o->step++;
                    o->wait = 0x1E;
                    set_shape(o, 1);
                } else if (o->b8A == 0) {
                    UnkObj_A *q = (UnkObj_A *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);

                    if (q != 0 && is_active(q) && owner->unk29A == q->unk29A) {
                        if (vec_dist(&o->pos, (Vec *)&q->unk200) <= 500.0f) {
                            say(owner, 0x3B, &o->pos);
                            o->b8A = 1;
                        }
                    }
                }
            }
            move_node(o);
            break;
        case 1:
            if (o->wait == 0x1C) {
                Vec pos;
                Vec rot;
                Vec scl;
                f32 s;
                s8 k;

                k = func_088DE060(D_09A4F0D0, o->owner->unk1E8);
                s = 1.4f + 0.2f * func_088526B4(D_089CC438);
                vec_copy(&o->pos, &pos);
                vec_set(&scl, s, s, s, 0.0f);
                vec_set(&rot, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09CAD6A8(0x102E, (UnkObj_A_50 *)(&D_09D19760->unk194A0[(u8)k]), (UnkObj_A_70 *)(&D_09D19760->unk19A20[(u8)k]), 2, 0x12,
                              &o->pos, &rot, &scl, D_09D61B00_em75, D_09D61B48_em75, D_09D61B90_em75);
                finish3(o);
                return;
            } else {
                o->wait--;
            }
            break;
        case 2:
            o->fEC *= 0.75f;
            if (o->fEC < 0.1f) {
                finish4(o);
                return;
            } else {
                func_09D4EDA0_em75(o);
                move_node(o);
            }
            break;
        }
        break;
    case 3:
        row = &D_09D61820_em75[o->row];
        switch (o->state1) {
        case 0:
            vec_scale(&o->dir, &off, (f32)o->time);
            rot_x(&off, ANG(o->rx) + row->ang);
            rot_y(&off, ANG(o->ry));
            vec_add(&off, &o->org, &o->pos);
            move_node(o);
            func_08852114(D_089CC438, (f32)o->time, D_09D61C88_em75, &o->v140);
            ground = func_09C3FB70(D_09D1A060, &o->pos, &o->prev);
            if (o->pos.y < ground) {
                o->pos.y += o->prev.y;
                o->pos.y /= 2.0f;
                if (o->b153 == 0) {
                    func_09B67338(o, (UnkObj_A *)owner, 4);
                    set_shape(o, 3);
                }
                o->state1++;
                if (o->b152 == 0) {
                    UnkObj_A *w = o->owner;

                    func_09ACB3E0((UnkObj_A *)w, 0x64, D_089AA1C8[w->unk1E8], func_08866284((UnkObj_A *)w), 0, &o->pos, 1);
                }
            }
            break;
        case 1:
            vec_scale(&o->dir, &off, (f32)o->time);
            rot_x(&off, ANG(o->rx) + row->ang);
            rot_y(&off, ANG(o->ry));
            if (o->node != 0) {
                vec_add(&off, &o->org, &o->node->pos);
                o->node->flags &= ~4;
            }
            func_08852114(D_089CC438, (f32)o->life, D_09D61C88_em75, &o->v140);
            break;
        }
        switch (o->state2) {
        case 0: {
            Vec next;

            vec_scale(&o->dir, &off, (f32)(o->time + 6));
            rot_x(&off, ANG(o->rx) + row->ang);
            rot_y(&off, ANG(o->ry));
            vec_add(&off, &o->org, &next);
            if (func_09C397D8(D_09D1A060, &ground, &next) != 0) {
                if (ground >= next.y) {
                    vec_copy(&next, &eff);
                    eff.y = 10.0f + ground;
                    func_09C670A8(&eff, 4, 0, 3.3000002f, 0);
                    eff.y += 5.0f;
                    func_09C670A8(&eff, 5, 0, 3.3000002f, 0);
                    func_08883B54(D_08A62D8C, 1, 0x5F, 0, 0xA0, o->bC, &eff, 0xE, 0, 0, 0);
                    o->life++;
                    o->wait = 0;
                    o->state2++;
                    o->b152 = 1;
                }
            } else {
                ground = func_09C3FB70(D_09D1A060, &next, &o->pos);
                if (next.y < ground) {
                    Vec hit;

                    vec_set(&hit, next.x, ground, next.z, 0.0f);
                    func_09D24578_em75(&hit, ANG(o->ry));
                    o->life++;
                    o->wait = 0;
                    o->state2++;
                }
            }
            break;
        }
        case 1:
            if (o->wait > 0xF) {
                finish5(o);
            }
            o->wait++;
            break;
        }
        o->time++;
        break;
    }
}

}
