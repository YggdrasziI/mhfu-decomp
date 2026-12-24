/* unit_09C6C878: 0x09C6C878-0x09C6CD4C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6C878_game_sub.
 * Owns two pointer-to-member constants {0, 0x24, 0} in its .data:
 * D_09CE9F00_game_sub and D_09CE9F10_game_sub.
 */
#include "unk_nodes.h"

/* func_09C6C878_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Per-frame update of an effect object with three
 * 0x40-byte entries at +0x60. Flag 8 set: ends through &C::v7 at +0x4C.
 * Otherwise a three-state timer (b29: 0 count up to 120, 1 up to 450,
 * 2 count down then end through &C::v7), then, far from the camera
 * (squared distance > 3610000), places two entries along the camera
 * matrix; near it, sets the alpha byte of D_09D19760_game_sub and moves the
 * first entry's link to the camera position.
 * Owns two pointer-to-member constants {0, 0x24, 0} = &C::v7 (.data,
 * 12 bytes each, at 0x09CE9F00 and 0x09CE9F10).
 * Structure and field names are hypotheses read from the code.
 * Speed setting. Matching notes: `e->h36 = e->h36 + tbl[i]` (not `+=`);
 * the alpha as one ternary; vec_sub takes (dst, a, b); the matrix pointer
 * is taken right after the camera load.
 */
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

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;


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

typedef struct Cam {
    f32 f0;
    char pad4[0xC80 - 4];
    Mtx m;
} Cam;

typedef struct Link {
    char pad0[4];
    u32 flags;
    char pad8[8];
    Vec pos;
} Link;

typedef struct Ent {
    char pad0[0x20];
    Link *link;
    char pad24[4];
    f32 f28;
    char pad2C[4];
    u8 b30;
    char pad31;
    s16 h32;
    char pad34[2];
    u16 h36;
    char pad38[8];
} Ent;

typedef struct Obj {
    char pad0[0x10];
    Vec pos;
    char pad20[9];
    u8 b29;
    char pad2A[0xE];
    s16 h38;
    s16 h3A;
    char pad3C[0xC];
    u32 flags;
    PMF pm;
    char pad58[8];
    Ent ent[3];
} Obj;

extern "C" {

extern Cam *D_089CBBE4;
extern Unk09D19760 *D_09D19760_game_sub;
extern u16 D_09CE9D38_game_sub[];

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dot(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
    return r;
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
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

void func_09C6C878_game_sub(Obj *o) {
    f32 d2;
    Vec cp;
    Vec diff;
    Vec v2;
    Vec v;
    Cam *cam;
    Mtx *m;
    s8 *p;
    Ent *e;
    s16 i;
    u8 flag;
    u8 a;

    o->h3A++;
    e = o->ent;
    if ((s32)((o->flags & 8) != 0) == 1) {
        o->flags &= ~0x10;
        {
            PMF pm = &C::v7;
            if (pm) {
                o->pm = pm;
            }
        }
        return;
    }
    o->flags |= 0x10;
    for (i = 0; i < 3; i++) {
        e->b30++;
        if (e->link != 0) {
            e->link->flags |= 4;
        }
        e++;
    }
    e = o->ent;
    switch (o->b29) {
    case 0:
        flag = 0;
        if (++o->h38 >= 120) {
            flag = 1;
            o->b29++;
            o->h38 = 0;
        }
        break;
    case 1:
        flag = 1;
        if (++o->h38 >= 450) {
            flag = 0;
            o->b29++;
            o->h38 = 120;
        }
        break;
    case 2:
        flag = 0;
        if (--o->h38 <= 0) {
            o->flags &= ~0x10;
            {
                PMF pm2 = &C::v7;
                if (pm2) {
                    o->pm = pm2;
                }
            }
            return;
        }
        break;
    }
    cam = D_089CBBE4;
    m = &cam->m;
    cp.x = cam->m.r[3].x;
    cp.y = cam->m.r[3].y;
    cp.z = cam->m.r[3].z;
    vec_sub(&diff, &cp, &o->pos);
    d2 = vec_dot(&diff, &diff);
    if (d2 > 3610000.0f) {
        for (i = 0; i < 2; i++) {
            e->h36 = e->h36 + D_09CE9D38_game_sub[i];
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 400.0f * (f32)i;
            vec_xform(&D_089CBBE4->m, &v, &v);
            if (flag == 0) {
                e->f28 = (f32)o->h38 / 120.0f;
            } else {
                e->f28 = 1.0f;
            }
            if (e->link != 0) {
                e->h32 = i + 1;
                vec_add(&v, &o->pos, &e->link->pos);
                e->link->flags &= ~4;
            }
            e++;
        }
        return;
    }
    v2.x = 0.0f;
    v2.y = 0.0f;
    v2.z = -1.1f * cam->f0;
    vec_xform(m, &v2, &v);
    a = flag == 0 ? (u32)(2.125f * (f32)o->h38) : 0xFF;
    p = (s8 *)D_09D19760_game_sub;
    if (p[0] == 0) {
        p[1] = a;
        if (e->link != 0) {
            e->h32 = 0;
            Link *l;
            cam = D_089CBBE4;
            l = e->link;
            l->pos.x = cam->m.r[3].x;
            l->pos.y = cam->m.r[3].y;
            l->pos.z = cam->m.r[3].z;
            vec_add(&v, &e->link->pos, &e->link->pos);
            e->link->flags &= ~4;
            ((s8 *)D_09D19760_game_sub)[0] = 1;
        }
    } else {
        u8 *q = (u8 *)p + 1;
        if (((u8 *)p)[1] < a) {
            *q = a;
        }
    }
}

}
