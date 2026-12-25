/* unit_09B948F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B948F0_game_task.
 * Update, by kind (+0xD), of an effect object: movement, then its parts (0x60
 * bytes each from +0xF0), then the position or the end of the object.
 * Owns the jump tables 0x09C105D0, 0x09C10580 and 0x09C10530 (19 words each,
 * then a zero word)
 * and the pointers to a virtual member from 0x09C0ABE0 to 0x09C0AC8F (12 bytes
 * each, 8-aligned).
 * Names are hypotheses read from the code.
 */
#include "unk_ground.h"
#include "unk_files.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Obj;
typedef void (Obj::*PMF)();

typedef struct Node {
    s32 w0;
    u32 flags;
    char pad8[0x18];
    Vec pos;
} Node;

typedef struct Part {
    u8 b0, b1;
    char pad2[0xE];
    Vec pos;
    Vec col;
    Vec scale;
    f32 f40;
    Node *node;
    f32 f48;
    s16 h4C;
    u16 h4E, h50, h52, h54, h56, h58;
    u8 b5A, b5B;
    char pad5C[4];
} Part;

typedef struct Sub {
    s16 h0;
    s16 h2;
    s16 h4;
    s16 h6;
    f32 f8;
    s32 wC;
    Part part[1];
    char pad70[0x10];
    Vec v80;
    Vec v90;
    Vec vA0;
} Sub;

typedef struct Owner {
    char pad0[4];
    u32 w4;
    char pad8[0x78];
    char anim[0x154];
    u8 b1D4;
    char pad1D5[0x13];
    u8 b1E8;
    char pad1E9[0x3F];
    f32 f228;
    char pad22C[0x6C];
    u8 b298;
    u8 b299;
    char pad29A[0x8A];
    u16 h324;
} Owner;

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    char pad4[8];
    u8 bC;
    u8 kind;        /* 0x0D */
    char padE[2];
    Owner *owner;   /* 0x10 */
    u8 b14;
    u8 b15;
    char pad16[2];
    u16 h18;
    char pad1A[3];
    u8 b1D;
    char pad1E[0x22];
    Vec pos;        /* 0x40 */
    Vec old;        /* 0x50 */
    char pad60[6];
    s16 h66;
    char pad68[0x10];
    PMF pm;         /* 0x78 */
    char pad84[6];
    u8 b8A;
    u8 b8B;
    char pad8C[4];
    s32 angX, angY, angZ, pad9C;
    Vec vel;        /* 0xA0 */
    Vec acc;
    char padC0[2];
    s16 hC2;        /* 0xC2 */
    char padC4[0x1C];
    Sub sub;        /* 0xE0 */
};

extern "C" {

extern Unk09D1A060 *D_09D1A060;
extern Unk09D19760 *D_09D19760;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern s8 D_089AA1C8[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern Vec D_09C09860_game_task[];
extern Vec D_09C09890_game_task[];
extern Vec D_09C098D0_game_task[];
extern Vec D_09C09910_game_task[];
extern char D_09C09AB0_game_task[];
extern char D_09C09AE8_game_task[];
extern char D_09C09B10_game_task[];
extern char D_09C09B48_game_task[];
extern char *D_09C0A6E8_game_task[];
extern char *D_09C0A7A8_game_task[];
extern s16 D_09C0A8A8_game_task[];
extern s16 D_09C0A8D0_game_task[];
extern s16 D_09C0A8F8_game_task[];
extern s16 D_09C0A920_game_task[];
extern s16 *D_09C0A998_game_task[];
extern u8 D_09C0AAB0_game_task[];

extern void func_08852114(Unk089CC438 *, f32, char *, Vec *);
extern void func_08852200(Unk089CC438 *, f32, char *, Vec *);
extern void func_088522CC(Unk089CC438 *, char *, s32, Vec *);
extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern f32 func_088575C0(Unk089CC438 *, Vec *, Vec *);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u8 func_08865BAC(Owner *);
extern void func_08865F24(Owner *, Vec *, s16);
extern s32 func_08866284(Owner *);
extern void func_08884C9C(Unk08A62D8C *, f32);
extern u32 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_088DE060(Unk09A4F0D0 *, s32);
extern s32 func_09ACB3E0_game_task(Owner *, s32, s32, s32, s32, Vec *, s32);
extern void func_09B67BB8_game_task(Obj *);
extern s32 func_09B943B0_game_task(Obj *);
extern f32 func_09B97AB0_game_task(f32);
extern f32 func_09B97AD8_game_task(f32, f32);
extern void func_09B99608_game_task(Obj *, s32, Vec *);
extern void func_09B99A60_game_task(Obj *, Part *);
extern void func_09B99F28_game_task(Obj *, Part *);
extern void func_09B9A170_game_task(Obj *, Part *, s32);
extern void func_09B9A4E8_game_task(Obj *, Part *);
extern void func_09B9A630_game_task(Obj *, Part *);
extern void func_09B9A838_game_task(Obj *, Part *);
extern void func_09B9A910_game_task(Obj *);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, s32);
extern void func_09C9BB28(Vec *, s32, f32, s32);
extern void func_09C9BC10(Vec *, Vec *, s32, f32, s32);
extern void func_09C9BE08(Vec *, u16, u16, s32, f32, s32);
extern s32 func_09CAE1F0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, Vec *, char *, char *);
extern s32 func_09CAF290(s32, char *, char *, s32, s32, Vec *, Vec *, Vec *, Vec *, char *, char *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy2(Vec *dst, Vec *src) {
    Vec *d = dst;
    Vec *s = src;
    asm {
        lv.q C000, 0(s)
        sv.q C000, 0(d)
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

static inline void vec_add(Vec *a, Vec *v) {
    asm {
        lv.q C000, 0(v)
        lv.q C010, 0(a)
        vadd.t C000, C000, C010
        sv.q C000, 0(v)
    }
}

static inline void vec_add3(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub3(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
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

static inline void add16(u16 *d, s32 v) {
    *d += v;
}

static inline bool differ(s16 a, u16 b) {
    return a != b;
}

static inline void set_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
    }
}

static inline u16 my_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline u8 same_id(u16 a, u16 b) {
    return a == b;
}

static inline s32 is_on(Owner *w) {
    return (w->w4 & 1) != 0;
}

static inline s32 is_plain(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 remap(u16 id) {
    u16 v;
    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return v != 0xFFFF ? v : id;
}

static inline u16 base_id(u16 id) {
    if ((u8)is_plain(id) == 1) {
        return id;
    }
    return remap(id);
}

static inline u16 get_id(Obj *o) {
    u16 id = o->h18;
    return id == 0xFFFF ? id : base_id(id);
}

static inline void play(Owner *w, s32 id, s32 arg, Vec *pos, s32 k) {
    func_09ACB3E0_game_task(w, id, D_089AA1C8[w->b1E8], func_08866284(w), arg, pos, k);
}

static inline UnkObj_A_50 *get_a(Unk09D19760 *g, s32 i) {
    return &g->unk19040[i];
}

static inline UnkObj_A_70 *get_b(Unk09D19760 *g, s32 i) {
    return &g->unk19460[i];
}

static inline UnkObj_A_50 *get_a2(Unk09D19760 *g, s32 i) {
    return &g->unk194A0[i];
}

static inline UnkObj_A_70 *get_b2(Unk09D19760 *g, s32 i) {
    return &g->unk19A20[i];
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define DEG(x) (6.2831855f * ((x) / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)
#define FRND() func_088526F8(D_089CC438)
#define SAME() (same_id(o->h18, my_id(D_089CC438)) == 1)
#define FRAME() D_089CC438->unk1C

#define ROT(v) \
    vec_rot_x(v, ANG(o->angX)); \
    vec_rot_y(v, ANG(o->angY))

#define END_PM() \
    o->b14 = 0; \
    o->b1D = 0; \
    set_pm(o, &Obj::v8)

#define END_PM2() \
    o->b1D = 0; \
    o->b14 = 0; \
    set_pm(o, &Obj::v8)

void func_09B948F0_game_task(Obj *o) {
    Vec v;
    Vec hit;
    Vec w1;
    Vec w2;
    Vec at;
    Vec w3;
    Vec ang;
    Vec ang2;
    Vec scl;
    Sub *st;
    Part *p;
    s16 n;
    Owner *owner;
    s16 end;
    s16 *tbl;
    s16 i;
    u8 flag;
    s32 t;
    s16 lim;
    s16 cnt;
    s16 a;
    s16 b;
    f32 f;
    f32 h;
    s8 k;
    Vec *tb;

    st = &o->sub;
    p = st->part;
    owner = o->owner;
    n = D_09C0A8A8_game_task[o->kind];
    end = D_09C0A8D0_game_task[o->kind];
    tbl = D_09C0A998_game_task[o->kind];
    o->hC2++;
    if (end != 1000 && o->hC2 > end) {
        END_PM2();
        return;
    }
    o->b1D = 0x63;
    switch (o->kind) {
    case 0:
    case 1:
    case 0x12:
    case 4:
    case 0xA:
    case 0xB:
    case 0x11:
        break;
    default:
        vec_copy2(&o->old, &o->pos);
        break;
    case 8:
        if (o->hC2 <= 0x8C) {
            return;
        }
        vec_copy(&o->pos, &o->old);
        break;
    case 0xF:
    case 0x10:
        if ((u8)func_09B943B0_game_task(o) == 1) {
            END_PM2();
        }
        return;
    }
    switch (o->kind) {
    case 0:
        if (!is_on(owner) || owner->b1D4 == 3 || differ(st->h0, owner->h324)) {
            END_PM();
            return;
        }
        func_09B9A910_game_task(o);
        o->h66 = o->angY;
        break;
    case 1:
    case 0x12:
        switch (o->b8A) {
        case 0:
            if (!is_on(owner) || owner->b1D4 == 3 || differ(st->h0, owner->h324) ||
                func_08864408((UnkObj_A_80 *)owner->anim, 0, 235.0f)) {
                o->b14 = 0;
                o->b1D = 0;
                o->b8A = 0xFF;
                cnt = 0;
                break;
            }
            func_09B9A910_game_task(o);
            o->h66 = o->angY;
            break;
        case 0xFF:
            cnt = 0;
            break;
        }
        break;
    case 2:
        func_09B67BB8_game_task(o);
        if (SAME() && o->hC2 % 5 == 0) {
            func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &o->vel, &o->pos));
            play(owner, 0xE, 0, &o->pos, 0x11);
        }
        break;
    case 5:
        if (o->hC2 <= 1) {
            break;
        }
    case 3:
        if (o->vel.y < 0.0f) {
            o->vel.x *= 0.985f;
            o->vel.z *= 0.985f;
        }
        func_09B67BB8_game_task(o);
        func_09B97AD8_game_task(o->vel.x, o->vel.z);
        func_09B97AD8_game_task(o->vel.y, func_09B97AB0_game_task(o->vel.x * o->vel.x + o->vel.z * o->vel.z));
        if (SAME()) {
            if (o->hC2 < end - 5 && o->hC2 >= 4 && o->hC2 % 3 == 2) {
                func_09C9BE08(&o->pos, o->angX, o->angY, 0x1B, 1.0f, o->owner->b1E8);
            }
            if (SAME() && o->hC2 % 5 == 0 && (u8)func_08865BAC(owner) == 1) {
                func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &o->vel, &o->pos));
                play(owner, 0x38, 0, &o->pos, 0x11);
            }
        }
        break;
    case 4:
    case 0x11:
        if (o->owner->b298 == 4) {
            END_PM();
            return;
        }
        cnt = 0;
        if (o->b8A != 0xFF) {
            if (o->hC2 > 0x25 || !is_on(owner) || owner->b1D4 == 3) {
                o->b14 = 0;
                o->b1D = 0;
                o->b8A = 0xFF;
            } else {
                func_09B9A910_game_task(o);
            }
        }
        break;
    case 6:
        if (!is_on(owner) || owner->b1D4 == 3) {
            END_PM();
            return;
        }
        if (o->b8B == 2) {
            if (o->hC2 >= 0x14) {
                o->b14 = 0;
            }
        } else {
            if (o->hC2 >= 0x24) {
                o->b14 = 0;
            }
        }
        break;
    case 7:
        if (o->hC2 >= 0x2A) {
            o->b14 = 0;
        }
        break;
    case 8:
        func_09B67BB8_game_task(o);
        func_09B97AD8_game_task(o->vel.x, o->vel.z);
        func_09B97AD8_game_task(o->vel.y, func_09B97AB0_game_task(o->vel.x * o->vel.x + o->vel.z * o->vel.z));
        if (SAME()) {
            if (o->hC2 < end - 5 && o->hC2 >= 4 && o->hC2 % 3 == 2) {
                func_09C9BE08(&o->pos, o->angX, o->angY, 0x1B, 1.0f, o->owner->b1E8);
            }
        }
        break;
    case 9:
        func_09B67BB8_game_task(o);
        if (SAME()) {
            if (o->hC2 > 0 && (o->hC2 & 1) == 0) {
                func_09C9BB28(&o->pos, 0x1F, 1.0f, o->owner->b1E8);
            }
        }
        break;
    case 0xA:
        if (o->b8B == 1) {
            if (o->hC2 > 0xA && o->hC2 <= 0x40) {
                vec_set(&w2, 20.0f * FRND(), 20.0f * FRND(), 1980.0f, 0.0f);
                ROT(&w2);
                func_08865F24(o->owner, &w1, D_09C0AAB0_game_task[o->kind]);
                vec_add3(&w2, &w1, &st->v80);
                vec_set(&st->vA0, ANG(o->angX), ANG(o->angY),
                        (f32)o->hC2 * DEG(55.0f + 5.0f * func_088526B4(D_089CC438)), 0.0f);
            }
            if (o->hC2 > 5 && o->hC2 <= 0x36) {
                vec_set(&w3, (f32)((u16)RND() % 100) - 50.0f, (f32)((u16)RND() % 100) - 50.0f, 2050.0f, 0.0f);
                vec_rot_x(&w3, ANG((u32)p->h4E));
                vec_rot_y(&w3, ANG((u32)p->h50));
                func_08865F24(owner, &at, D_09C0AAB0_game_task[o->kind]);
                vec_add(&w3, &at);
                if (FRAME() % 4 == 0) {
                    if (o->hC2 <= 0x31) {
                        f = 0.01f * (f32)((u16)RND() % 40 + 80);
                        vec_set(&ang, 0.0f, 0.0f, ANG(RND()), 0.0f);
                        vec_set(&ang2, 0.0f, 0.0f, DEG(0.1f * (f32)((u16)RND() % 10 * 20) - 10.0f), 0.0f);
                        vec_set(&scl, f, f, f, 0.0f);
                        func_09CAE1F0(0x210D, (UnkObj_A_50 *)get_a(D_09D19760, 0), (UnkObj_A_70 *)get_b(D_09D19760, 0), 0x4D, 0x1A, &at, &ang,
                                      &scl, &ang2, D_09C09AB0_game_task, D_09C09AE8_game_task);
                    }
                    vec_set(&ang, 0.0f, 0.0f, ANG(RND()), 0.0f);
                    vec_set(&ang2, 0.0f, 0.0f, DEG(0.1f * (f32)((u16)RND() % 10 * 20) - 10.0f), 0.0f);
                    vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
                    k = func_088DE060(D_09A4F0D0, owner->b1E8);
                    func_09CAF290(0x210D, (char *)get_a2(D_09D19760, (u8)k), (char *)get_b2(D_09D19760, (u8)k), 7, 0x1A, &at, &ang,
                                  &scl, &ang2, D_09C09B10_game_task, D_09C09B48_game_task);
                }
                if (FRAME() % 7 == 0) {
                    play(owner, 0x30, 0, &at, 3);
                }
            }
        }
        switch (o->b8A) {
        case 0:
            flag = 0;
            if (!is_on(owner) || owner->b1D4 == 3 || differ(st->h0, owner->h324)) {
                flag = 1;
            } else if (st->h6 < 0) {
                if (owner->b299 == 0x16) {
                    if (func_08864408((UnkObj_A_80 *)owner->anim, 0, 168.0f)) {
                        flag = 1;
                    }
                } else {
                    if (func_08864408((UnkObj_A_80 *)owner->anim, 0, 334.0f)) {
                        flag = 1;
                    }
                }
            } else {
                if (--st->h6 <= 0) {
                    flag = 1;
                }
            }
            if (flag != 0) {
                o->b14 = 0;
                o->b1D = 0;
                o->b8A = 0xFF;
                cnt = 0;
                break;
            }
            func_09B9A910_game_task(o);
            o->h66 = o->angY;
            break;
        case 0xFF:
            cnt = 0;
            break;
        }
        break;
    case 0xB:
        switch (o->b8A) {
        case 0:
            if (!is_on(owner) || owner->b1D4 == 3 || differ(st->h0, owner->h324) || --st->h6 <= 0) {
                o->b14 = 0;
                o->b1D = 0;
                o->b8A = 0xFF;
                cnt = 0;
                break;
            }
            func_09B9A910_game_task(o);
            break;
        case 0xFF:
            cnt = 0;
            break;
        }
        break;
    case 0xD:
        func_09B67BB8_game_task(o);
        if (SAME() && o->hC2 % 5 == 0) {
            func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &o->vel, &o->pos));
            play(owner, 0x38, 0, &o->pos, 0x11);
        }
        break;
    case 0xC:
    case 0xE:
        break;
    case 0xF:
    case 0x10:
    default:
        func_09B67BB8_game_task(o);
        break;
    }

    for (i = 0; i < n; i++, p++) {
        if (tbl != 0) {
            lim = tbl[p->b0];
        }
        switch (o->kind) {
        case 1:
        case 0x12:
            if (o->b8A == 0xFF) {
                switch (p->b0) {
                case 0:
                    cnt++;
                    continue;
                }
            }
            a = p->b0 + D_09C0A8F8_game_task[o->kind];
            b = p->b0 + (D_09C0A920_game_task[o->kind] + o->b8B * 2);
            break;
        case 4:
        case 0x11:
            a = p->b0 + D_09C0A8F8_game_task[o->kind];
            b = p->b0 + D_09C0A920_game_task[o->kind];
            break;
        case 6:
            if (p->b0 == 0xFF) {
                continue;
            }
            a = p->b0 + D_09C0A8F8_game_task[o->kind];
            b = p->b0 + D_09C0A920_game_task[o->kind];
            break;
        case 9:
            a = p->b0 + D_09C0A8F8_game_task[o->kind];
            b = o->b8B + D_09C0A920_game_task[o->kind];
            break;
        case 0xA:
            a = o->b8B + D_09C0A8F8_game_task[o->kind];
            b = p->b0 + D_09C0A920_game_task[o->kind];
            break;
        default:
            a = p->b0 + D_09C0A8F8_game_task[o->kind];
            b = p->b0 + D_09C0A920_game_task[o->kind];
            break;
        }
        if (++p->h4C > lim) {
            switch (o->kind) {
            case 0:
                switch (p->b0) {
                case 2:
                    p->h4C = -30;
                    break;
                default:
                    p->h4C = 1;
                    break;
                }
                break;
            case 1:
            case 0x12:
                if (o->b8A == 0xFF) {
                    p->h4C = lim;
                    cnt++;
                    continue;
                }
                switch (p->b0) {
                default:
                    p->h4C = lim;
                    break;
                case 1:
                    p->h4C = -5;
                    break;
                }
                break;
            case 2:
                p->h4C = 1;
                switch (p->b0) {
                case 1:
                    p->h52 = RND();
                    break;
                }
                break;
            case 4:
            case 0x11:
                if (o->b8A == 0xFF) {
                    p->h4C = lim;
                    cnt++;
                    continue;
                }
                switch (p->b0) {
                case 0:
                    break;
                case 1:
                    p->h4C = -5;
                    break;
                case 2:
                case 3:
                case 4:
                    p->h4C = -3;
                    break;
                }
                break;
            case 6:
                func_09B9A4E8_game_task(o, p);
                if (p->b0 == 0xFF) {
                    continue;
                }
                if (tbl != 0) {
                    lim = tbl[p->b0];
                }
                break;
            case 9:
                p->h4C = 1;
                break;
            case 0xA:
                p->h4C = lim;
                break;
            case 0xB:
                p->h4C = lim;
                break;
            case 0xD:
                p->h4C = 1;
                break;
            }
        }
        if (p->h4C <= 0 || p->h4C > lim) {
            switch (o->kind) {
            case 1:
            case 0x12:
            case 4:
            case 6:
                if (o->b8A == 0xFF) {
                    p->h4C = lim;
                    cnt++;
                }
                break;
            }
            continue;
        }
        if (p->h4C == 1) {
            switch (o->kind) {
            case 0:
                func_09B99A60_game_task(o, p);
                break;
            case 1:
            case 0x12:
                if (o->b8A == 0xFF) {
                    p->h4C = lim;
                    cnt++;
                    continue;
                }
                func_09B99F28_game_task(o, p);
                break;
            case 4:
                func_09B9A170_game_task(o, p, 0);
                break;
            case 0x11:
                func_09B9A170_game_task(o, p, 1);
                break;
            case 6:
                func_09B9A630_game_task(o, p);
                break;
            case 9:
                func_09B9A838_game_task(o, p);
                break;
            case 0xD:
                switch (p->b0) {
                case 3:
                    p->pos.x = 40.0f * FRND();
                    p->pos.y = 40.0f * FRND();
                    p->pos.z = 40.0f * FRND();
                    p->h52 = RND();
                    break;
                }
                break;
            }
        }
        switch (o->kind) {
        case 0:
        case 2:
        case 0xD:
        default:
            t = p->h4C;
            f = (f32)t;
            break;
        case 1:
        case 0x12:
            switch (p->b0) {
            case 0:
                f = (f32)((o->hC2 & 1) + 1);
                break;
            default:
                f = (f32)p->h4C;
                break;
            }
            t = p->h4C;
            break;
        case 3:
        case 5:
        case 8:
            switch (p->b0) {
            case 2:
                t = p->h4C;
                f = (f32)t;
                break;
            default:
                f = p->h4C >= 8 ? 8.0f : (f32)p->h4C;
                t = (p->h4C + p->b0) % 7;
                break;
            }
            break;
        case 4:
        case 0x11:
            switch (p->b0) {
            case 0:
                if (o->b8A == 0xFF) {
                    if (++p->b5B >= 10) {
                        p->b5B = 10;
                        cnt++;
                        continue;
                    }
                    f = 4.0f + (f32)(u32)p->b5B;
                } else {
                    f = p->h4C > 4 ? 4.0f : (f32)p->h4C;
                }
                t = p->b5B;
                break;
            case 1:
            default:
                t = p->h4C;
                f = (f32)t;
                break;
            }
            break;
        case 0xA:
            if (o->b8A == 0xFF) {
                if (++p->b5B >= 10) {
                    p->b5B = 10;
                    cnt++;
                    continue;
                }
                f = (f32)(p->b5B + 10);
            } else {
                f = (f32)p->h4C;
            }
            t = p->b5B;
            break;
        case 0xB:
            if (o->b8A == 0xFF) {
                if (++p->b5B >= 20) {
                    p->b5B = 20;
                    cnt++;
                    continue;
                }
                t = p->b5B + 10;
                f = (f32)t;
            } else {
                t = p->h4C;
                f = (f32)t;
            }
            break;
        }
        if (p->b1 != 0) {
            func_08852200(D_089CC438, f, D_09C0A6E8_game_task[a], &p->scale);
        } else {
            func_08852114(D_089CC438, f, D_09C0A6E8_game_task[a], &p->scale);
        }
        func_088522CC(D_089CC438, D_09C0A7A8_game_task[b], t, &p->col);
        switch (o->kind) {
        case 0:
            switch (p->b0) {
            case 0:
            case 1:
                vec_copy(&o->pos, &p->pos);
                p->h4E = o->angX;
                p->h50 = o->angY;
                break;
            case 2:
            case 3:
            case 4:
                vec_sub3(&p->pos, &o->pos, &v);
                vec_scale(&v, 0.8f / (f32)(lim + 1 - p->h4C));
                vec_add(&v, &p->pos);
                break;
            }
            break;
        case 1:
        case 0x12:
            if (p->b0 != 1) {
                vec_copy(&o->pos, &p->pos);
                p->h4E = o->angX;
                p->h50 = o->angY;
            } else {
                p->pos.y += 2.0f;
            }
            break;
        case 2:
            vec_copy(&o->pos, &p->pos);
            break;
        case 3:
        case 5:
        case 8:
            switch (p->b0) {
            case 2:
                break;
            default:
                vec_copy(&o->pos, &p->pos);
                p->h4E = o->angX;
                p->h50 = o->angY;
                break;
            }
            break;
        case 4:
        case 0x11:
            switch (p->b0) {
            case 0:
                vec_copy(&o->old, &p->pos);
                break;
            case 1:
                p->f48 += -0.5f;
                p->pos.y += p->f48;
                break;
            case 2:
            case 3:
            case 4:
                p->pos.y += p->f48;
                break;
            }
            break;
        case 6:
            if (p->b0 != 0) {
                p->f48 *= 0.95f;
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = p->f48;
                vec_rot_y(&v, ANG((u32)p->h50));
                p->pos.x += v.x;
                p->pos.y += 3.0f * p->f40;
                p->pos.z += v.z;
            }
            break;
        case 7:
            p->pos.y += 5.0f * p->f40;
            break;
        case 0xA:
        case 0xB:
            vec_copy(&o->old, &p->pos);
            p->h4E = o->angX;
            p->h50 = o->angY;
            break;
        case 9:
        case 0xC:
        case 0xD:
        case 0xE:
        case 0xF:
        case 0x10:
            break;
        }
        add16(&p->h4E, p->h54);
        add16(&p->h50, p->h56);
        add16(&p->h52, p->h58);
        if (p->node != 0) {
            switch (o->kind) {
            default:
                vec_copy2(&p->node->pos, &p->pos);
                break;
            case 9:
                vec_add3(&p->pos, &o->pos, &p->node->pos);
                break;
            case 0xD:
                switch (p->b0) {
                case 3:
                    vec_add3(&p->pos, &o->pos, &p->node->pos);
                    break;
                default:
                    vec_copy(&o->pos, &p->node->pos);
                    break;
                }
                break;
            }
            p->node->flags &= ~4;
        }
    }

    switch (o->kind) {
    case 0:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 1900.0f * owner->f228;
        ROT(&v);
        vec_add3(&v, &o->old, &o->pos);
        break;
    case 1:
    case 0x12:
        if (o->b14 != 0) {
            v.x = 0.0f;
            v.y = 0.0f;
            switch (o->kind) {
            case 1:
                v.z = 200.0f * owner->f228;
                break;
            case 0x12:
                v.z = 400.0f * owner->f228;
                break;
            }
            ROT(&v);
            vec_add3(&v, &o->old, &o->pos);
        } else if (cnt >= n) {
            set_pm(o, &Obj::v8);
        }
        break;
    case 2:
    case 9:
    case 0xD:
        h = func_09C3FB70(D_09D1A060, &o->pos, 0);
        if (o->pos.y <= h) {
            if (h - o->pos.y > 100.0f) {
                func_09B99608_game_task(o, 2, &o->pos);
            } else {
                hit.x = o->pos.x;
                hit.y = h;
                hit.z = o->pos.z;
                func_09B99608_game_task(o, 0, &hit);
            }
            END_PM2();
        }
        break;
    case 3:
        h = func_09C3FB70(D_09D1A060, &o->pos, 0);
        if (o->pos.y <= h) {
            if (h - o->pos.y > 200.0f) {
                func_09B99608_game_task(o, 1, &o->pos);
            } else {
                hit.x = o->pos.x;
                hit.y = h;
                hit.z = o->pos.z;
                func_09B99608_game_task(o, 0, &hit);
            }
            END_PM2();
        }
        break;
    case 4:
    case 0x11:
        p = st->part;
        if (o->b14 != 0) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 300.0f * p->scale.z;
            ROT(&v);
            vec_add3(&v, &o->old, &o->pos);
            if (SAME() && o->hC2 % 10 == 0) {
                play(owner, 0x44, 0, &o->pos, 3);
            }
        } else if (cnt >= n) {
            set_pm(o, &Obj::v8);
        }
        break;
    case 6:
        if (o->b14 != 0) {
            v.x = 0.0f;
            v.y = 2.0f;
            v.z = -5.0f;
            vec_rot_y(&v, ANG(o->angY));
            vec_add3(&v, &o->old, &o->pos);
        }
        break;
    case 7:
        if (o->b14 != 0) {
            o->pos.y = 5.0f + o->old.y;
        }
        break;
    case 8:
        if (o->hC2 == end) {
            switch (get_id(o)) {
            case 0xC:
            default:
                tb = D_09C09860_game_task;
                break;
            case 0xB1:
                tb = D_09C09890_game_task;
                break;
            case 0xB2:
                tb = D_09C098D0_game_task;
                break;
            case 0xB3:
                tb = D_09C09910_game_task;
                break;
            }
            func_09B99608_game_task(o, 0, &tb[o->b8A]);
        }
        break;
    case 0xA:
        p = st->part;
        if (o->b14 != 0) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 20.0f * p->scale.z;
            ROT(&v);
            vec_add3(&v, &o->old, &o->pos);
            if (SAME()) {
                if (abs_vfpu(v.y) > 500.0f) {
                    f = (st->f8 - o->old.y) / v.y;
                    if (abs_vfpu(f) > 0.0f && abs_vfpu(f) <= 1.0f && (o->hC2 & 3) == 0) {
                        hit.x = o->old.x + v.x * f;
                        hit.y = st->f8;
                        hit.z = o->old.z + v.z * f;
                        func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &o->vel, &hit));
                        play(owner, 0x3B, 0, &hit, 0x11);
                        func_09C9BB28(&hit, 0x23, 1.0f, o->owner->b1E8);
                    }
                }
            }
        } else if (cnt >= n) {
            set_pm(o, &Obj::v8);
        }
        break;
    case 0xB:
        if (o->b14 != 0) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 1.0f;
            ROT(&v);
            o->pos.x = o->old.x + 900.0f * v.x;
            o->pos.y = o->old.y + 900.0f * v.y;
            o->pos.z = o->old.z + 900.0f * v.z;
            if (SAME()) {
                if (o->hC2 % 10 == 0) {
                    play(owner, 0x3C, 0, &o->pos, 3);
                }
                if (o->hC2 % 6 == 0) {
                    func_09C9BC10(&o->pos, &v, 4, 1.0f, o->owner->b1E8);
                }
            }
        } else if (cnt >= n) {
            set_pm(o, &Obj::v8);
        }
        break;
    case 5:
    case 0xC:
    case 0xE:
    case 0xF:
    case 0x10:
        break;
    }
}

}
