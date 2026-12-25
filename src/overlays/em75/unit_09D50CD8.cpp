#include "unk_ground.h"
#include "unk_monsters.h"
#include "unk_files.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D50CD8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D50CD8_em75.
 * Update of an effect object of kind 1 (dispatch in func_09D50C60_em75):
 * aims from joint 0x1F of the owner, spawns effects at the ground hit and up
 * to six child objects, ends when the owner's animation changes.
 * Owns one pointer to virtual member {0, 0x28, 0} (C::v8) at 0x09D625D0,
 * 12 bytes, 8-aligned (split as D_09D625D0_em75 + D_09D625D8_em75).
 * Names are hypotheses read from the code.
 */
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
typedef struct Mtx {
    Vec r[4];
} Mtx;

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

typedef struct Step {
    s32 limit;
    s32 step;
} Step;

typedef struct Sub {
    u16 anim;
    s16 frame;
    u8 state;
    s8 side;
    char pad6[2];
    f32 alpha;
    char padC[4];
    Vec scale;
} Sub;

typedef struct Obj {
    char pad0[0xC];
    u8 type;
    u8 kind;
    char padE[6];
    u8 b14;
    u8 b15;
    char pad16[0x2A];
    Vec pos;
    Vec from;
    char pad60[6];
    u16 ang;
    char pad68[0x10];
    PMF pm;
    Node *node;
    char pad88[0x3A];
    s16 timer;
    s16 count;
    char padC6[0x2A];
    Sub sub;
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk09C121B0 *D_09C121B0;
extern Unk09C18FD0 *D_09C18FD0;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760;
extern Unk09D1A060 *D_09D1A060;
extern s8 D_089AA1C8[];
extern Vec D_09D62380_em75;
extern char D_09D62390_em75[];
extern char D_09D623D8_em75[];
extern char D_09D623F0_em75[];
extern char D_09D62428_em75[];
extern char D_09D62448_em75[];
extern char D_09D624B0_em75[];
extern u8 D_09D62528_em75[];
extern s32 D_09D62530_em75[];
extern s32 D_09D62534_em75[];

extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s8 func_088DE060(Unk09A4F0D0 *, u8);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
extern void func_08852618(Unk089CC438 *arg0, f32 t, char *k, f32 *out);
extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern u8 func_09C3E040(Unk09D1A060 *, Vec *, Vec *, Vec *);
extern s32 func_09CAE3D0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *);
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158(s32, char *);
extern char **func_09D4F970_em75(char **);
extern void func_09D4FA60_em75(Obj *, UnkObj_A *, s32, s32, s32, s32, s32);
extern f32 func_088575C0(Unk089CC438 *, Vec *, Vec *);
extern void func_08884C9C(Unk08A62D8C *, f32);
extern s32 func_08866284(UnkObj_A *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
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

static inline void mtx_apply(Mtx *mtx, Vec *v) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

static inline UnkObj_A_50 *get_a(Unk09D19760 *g, s32 i) {
    return &g->unk194A0[i];
}

static inline UnkObj_A_70 *get_b(Unk09D19760 *g, s32 i) {
    return &g->unk19A20[i];
}

static inline char *make(char *mem) {
    char *p;
    memset(mem, 0, 0x150);
    p = func_09B67158(0x150, mem);
    if (p != 0) {
        p = (char *)func_09D4F970_em75((char **)p);
    }
    return p;
}

static inline void set_pm(Obj *o) {
    PMF pm = &C::v8;
    if (pm) {
        o->pm = pm;
    }
}

void func_09D50CD8_em75(Obj *o) {
    Vec dir;
    Vec far;
    Vec hit;
    Vec ang;
    Vec scl;
    char *e;
    Sub *sub;
    char *mem;
    Obj *n;
    s32 i;
    s32 step;
    s8 idx;
    f32 s;
    f32 len;
    s32 snd;
    u8 type;
    Mtx *m;

    sub = &o->sub;
    e = get_entry(D_09C121B0, o->b15);
    o->node->flags &= ~4;
    vec_copy(&D_09D62380_em75, &dir);
    vec_rot_x(&dir, -0.08726647f);
    m = func_08865F68((UnkObj_A *)e, 0x1F);
    mtx_apply(m, &dir);
    func_08865F24((UnkObj_A *)e, &o->from, 0x1F);
    func_08897BD8(&o->from, &o->from, &dir);
    if ((f32)o->timer < 10.0f) {
        len = 9000.0f * ((f32)o->timer / 10.0f);
    } else {
        len = 9000.0f;
    }
    vec_set(&far, 0.0f, 0.0f, len, 0.0f);
    vec_rot_x(&far, -0.08726647f);
    m = func_08865F68((UnkObj_A *)e, 0x1F);
    mtx_apply(m, &far);
    func_08897BD8(&o->pos, &o->from, &far);
    func_08852618(D_089CC438, o->timer, D_09D623D8_em75, &sub->alpha);
    func_08852114(D_089CC438, o->timer, D_09D62390_em75, &sub->scale);
    for (i = 0; D_09D62530_em75[i * 2] > 0; i++) {
        if (o->timer < D_09D62530_em75[i * 2]) {
            step = D_09D62534_em75[i * 2];
            break;
        }
    }
    if (o->timer % step == 0) {
        if (func_09C3E040(D_09D1A060, &o->from, &o->pos, &hit) == 1) {
            idx = func_088DE060(D_09A4F0D0, *(u8 *)(e + 0x1E8));
            s = 0.7f + 0.2f * func_088526B4(D_089CC438);
            vec_set(&ang, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f, 0.0f);
            vec_set(&scl, s, s, s, 0.0f);
            func_09CAE3D0(0x1008, (UnkObj_A_50 *)((char *)get_a(D_09D19760, (u8)idx)), (UnkObj_A_70 *)((char *)get_b(D_09D19760, (u8)idx)), 1, 6, &hit, &ang, &scl,
                          D_09D623F0_em75, D_09D62428_em75);
            s = 0.7f + 0.3f * func_088526B4(D_089CC438);
            vec_set(&ang, 0.0f, ANG((u32)o->ang), 0.43633234f * func_088526F8(D_089CC438), 0.0f);
            vec_set(&scl, s, s, s, 0.0f);
            func_09CAE3D0(0x100C, (UnkObj_A_50 *)((char *)get_a(D_09D19760, (u8)idx)), (UnkObj_A_70 *)((char *)get_b(D_09D19760, (u8)idx)), 2, 0xE, &hit, &ang, &scl,
                          D_09D62448_em75, D_09D624B0_em75);
            if (sub->state == 0) {
                sub->state = 1;
                sub->frame = -6;
            }
        }
    }
    if (sub->state == 1) {
        if (sub->frame % 6 == 0 && o->count < 6) {
            if (func_09C3E040(D_09D1A060, &o->from, &o->pos, &hit) == 1) {
                mem = func_08859B44(&D_09C18FD0->unk5000, 0x150, 0x10);
                n = (Obj *)(mem != 0 ? make(mem) : 0);
                if (n != 0) {
                    func_09D4FA60_em75(n, (UnkObj_A *)e, 2, sub->side, 0, 0, 0);
                    *(u8 *)&n->sub = o->count;
                    vec_copy(&hit, (Vec *)((char *)n + 0x110));
                    func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &far, &o->pos));
                    type = o->type;
                    snd = func_08866284((UnkObj_A *)e);
                    func_09ACB3E0((UnkObj_A *)e, D_09D62528_em75[o->count], D_089AA1C8[*(u8 *)(e + 0x1E8)], snd, type, &hit, 0x11);
                }
            }
            o->count++;
        }
        sub->frame++;
    }
    vec_copy(&o->from, &o->node->pos);
    if (sub->anim == *(u16 *)(e + 0x324) && o->timer < 43 && o->b14 != 0) {
        return;
    }
    o->b14 = 0;
    set_pm(o);
}

}
