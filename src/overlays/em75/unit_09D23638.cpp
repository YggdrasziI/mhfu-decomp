#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D23638: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23638_em75.
 * Owns two pointers to virtual member {0, 0x24, 0} (C::v7) at 0x09D53ED8
 * and 0x09D53EE8, 12 bytes each, 8-aligned.
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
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
};
typedef void (C::*PMF)();

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    UnkObj_A *owner;
    Vec pos;
    u32 id;
    u8 state;
    char pad25[7];
    s32 w2C;
    s32 w30;
    char pad34[4];
    s16 h38;
    s16 h3A;
    char pad3C[5];
    u8 b41;
    char pad42[2];
    char *node;
    s32 flags;
    PMF pm;
    char pad58[8];
    u16 side;
    char pad62[2];
    u32 col;
    f32 timer;
    f32 ang;
    f32 size;
    f32 speed;
    f32 yaw;
    char pad7C[4];
    Vec scale;
    Vec dir;
    Vec base;
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define D2R(d) (6.2831855f * ((d) / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern char D_09D53DD0_em75[];
extern char D_09D53E28_em75[];
extern char D_09D53E60_em75[];
extern char D_09D53E88_em75[];

extern f32 func_088526F8(Unk089CC438 *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, u32 *out);
extern s32 func_09CAE3D0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *);
extern Obj *func_09C322C0(Unk09D19760 *, u8);
extern void func_09C56ED8(Obj *);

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

static inline void vec_scale(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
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

static inline u8 crossed(f32 cur, f32 spd, f32 t) {
    if (cur <= t && cur + spd > t) {
        return 1;
    }
    return 0;
}

static inline void set_pm_anim(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

static inline void set_pm_end(Obj *o) {
    PMF pm;

    o->flags &= ~0x10;
    pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

void func_09D23638_em75(Obj *o) {
    Vec ang;
    Vec scl;
    Obj *c;
    Unk09D19760 *g;
    f32 v;

    switch (o->state) {
    case 0:
        func_08865F24((UnkObj_A *)o->owner, &o->pos, 0x21);
        o->pos.y = o->owner->unk2CC;
        if (crossed(o->timer, o->owner->unk80.unk10[0].unk4, (f32)((s32)(o->timer + o->owner->unk80.unk10[0].unk4) / 10 * 10)) == 1) {
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            vec_set(&ang, 0.0f, ANG(o->owner->unk1F4), D2R(20.0f) * func_088526F8(D_089CC438), 0.0f);
            func_09CAE3D0(0x100C, (UnkObj_A_50 *)o->w2C, (UnkObj_A_70 *)o->w30, 6, 0xD, &o->pos, &ang, &scl,
                          D_09D53DD0_em75, D_09D53E28_em75);
        }
        if (crossed(o->timer, o->owner->unk80.unk10[0].unk4, (f32)((s32)(o->timer + o->owner->unk80.unk10[0].unk4) / 8 * 8)) == 1) {
            c = func_09C322C0(D_09D19760, o->owner->unk1E8);
            if (c != 0) {
                func_09C56ED8(c);
                c->state = 1;
                vec_copy(&o->pos, &c->base);
                c->yaw = D2R(60.0f) + D2R(5.0f) * func_088526F8(D_089CC438);
                c->yaw *= o->side == 0 ? 1.0f : -1.0f;
                o->side = !o->side;
                c->yaw += ANG(o->owner->unk1F4);
                g = D_09D19760;
                c->prev = 0;
                c->next = 0;
                if (g->unk19030.unk0 != 0) {
                    c->next = (Obj *)g->unk19030.unk0;
                    g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)c;
                }
                g->unk19030.unk0 = (Unk09D19760_19030_0 *)c;
                g->unk19030.unk4++;
            }
        }
        o->timer += o->owner->unk80.unk10[0].unk4;
        if (o->owner->unk324 != 0x43C && o->owner->unk324 != 0x43F) {
            set_pm_anim(o);
        }
        break;
    case 1:
        vec_scale(&o->dir, &o->pos, (f32)o->h38);
        v = 0.9409f * (o->speed * (f32)o->h38);
        o->pos.y -= v * v;
        vec_rot_y(&o->pos, o->yaw);
        func_08897BD8(&o->pos, &o->pos, &o->base);
        func_088522CC(D_089CC438, D_09D53E88_em75, o->h38, &o->col);
        func_08852114(D_089CC438, D_09D53E60_em75, &o->scale, (f32)o->h38);
        vec_scale(&o->scale, &o->scale, o->size);
        o->ang += D2R(10.0f);
        if (o->h38 >= 15) {
            set_pm_end(o);
        }
        o->h38++;
        break;
    }
}

}
