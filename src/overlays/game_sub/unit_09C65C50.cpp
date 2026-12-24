/* unit_09C65C50: 0x09C65C50-0x09C6609C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C65C50_game_sub.
 * Owns three pointer-to-member constants in its .data: D_09CE9280_game_sub
 * {0, 0x24, 0}, D_09CE9290_game_sub {0, 0x20, 0}, D_09CE92A0_game_sub
 * {0, 0x24, 0}.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C65C50_game_sub, overlay game_sub.ovl (ULES01213): state set-up of
 * an object by its mode byte (+0x24): spawns child entries, copies a model
 * node matrix, places children around the owner with a VFPU Y rotation.
 * Needs the speed setting. Owns three pointer-to-member constants in .data:
 * D_09CE9280_game_sub (&C::v7, {0, 0x24, 0}), D_09CE9290_game_sub (&C::v6,
 * {0, 0x20, 0}) and D_09CE92A0_game_sub (&C::v7). Names and structures are
 * hypotheses read from the code.
 */

#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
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

typedef struct Ent {
    char pad0[0x10];
    Vec pos;
    u8 b20;
} Ent;

typedef struct Obj {
    char pad0[0xC];
    char *owner;
    Vec pos;
    u32 w20;
    u8 mode;
    char pad25[4];
    u8 b29;
    u8 b2A;
    u8 b2B;
    char pad2C[0xC];
    s16 h38;
    s16 h3A;
    f32 f3C;
    char pad40;
    u8 b41;
    char pad42[2];
    char *p44;
    s32 flags;
    PMF pmf;
    char pad58[8];
    s16 h60;
    char pad62[0xE];
    struct Sub {
        Mtx mtx;
        char pad40[0x10];
        char *ents[3];
    } sub;
} Obj;
typedef Obj::Sub Sub;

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

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, float *pa) {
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

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
extern Vec D_09CE91F0_game_sub[];
extern Vec D_09CE9250_game_sub[];
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Obj *v);
s32 func_09C66BD0_game_sub(Obj *o);
Mtx *func_08865F68(UnkObj_A *, s32);

void func_09C65C50_game_sub(Obj *o) {
    Sub *s;
    char *owner;
    u8 i;
    char *e;
    Vec v;

    if (!(bool)(o->flags & 2) == false) {
        PMF pm = &C::v7;
        if (pm) {
            o->pmf = pm;
        }
        return;
    }
    owner = o->owner;
    s = &o->sub;
    o->b29 = 0;
    o->h38 = 0;
    o->h3A = 0;
    {
        PMF pm = &C::v6;
        if (pm) {
            o->pmf = pm;
        }
    }
    switch (o->mode) {
    case 2:
        for (i = 0; i < 3; i++) {
            s->ents[i] = e = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->w20 & 0xFF000000) >> 24, 0);
            if (e) {
                ((Ent *)e)->b20 = i;
                func_09C56DF8_game_sub(s->ents[i], o);
            }
        }
        return;
    case 3:
        o->b2B = func_09C66BD0_game_sub(o);
        o->h60 = 0;
        mtx_copy(func_08865F68((UnkObj_A *)owner, 11), &s->mtx);
        vec_xform(&D_09CE91F0_game_sub[o->b2B], &s->mtx, &v);
        vec_add(&s->mtx.r[3], &v, &o->pos);
        break;
    case 4:
        o->b2B = 5;
        break;
    case 5:
        o->h38 = 70;
        o->f3C = 0.7f;
        o->h60 = 0;
        for (i = 0; i < 3; i++) {
            s->ents[i] = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->w20 & 0xFF000000) >> 24, 0);
            if (s->ents[i]) {
                ((Ent *)s->ents[i])->b20 = i;
                func_09C56DF8_game_sub(s->ents[i], o);
            }
            vec_copy(&D_09CE9250_game_sub[i], &v);
            {
                f32 ang;
                ang = 6.2831855f * (360.0f * (f32)*(s32 *)(owner + 0x1F4) / 65536.0f / 360.0f);
                rot_yp(&v, &ang);
            }
            vec_add((Vec *)(owner + 0x200), &v, &((Ent *)s->ents[i])->pos);
        }
        return;
    }
    o->p44 = e = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->w20 & 0xFF000000) >> 24, 0);
    if (e == 0) {
        PMF pm = &C::v7;
        if (pm) {
            o->pmf = pm;
        }
        return;
    }
    o->b41 = 1;
    func_09C56DF8_game_sub(o->p44, o);
}
}
