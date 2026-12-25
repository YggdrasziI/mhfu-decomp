/* unit_09AF5350: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF5350_lobby_task.
 * Owns three pointers to virtual member at 0x09B0DA40, 0x09B0DA50 and
 * 0x09B0DA60 ({0, 0x24, 0} (C::v7)), 12 bytes each, 8-aligned.
 */
#include "unk_village.h"
#include "unk_sound.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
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

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    Vec pos;
    char pad20[4];
    u8 kind;
    char pad25[3];
    u8 step;
    char pad29[2];
    u8 b2B;
    char *mdl;
    char *tex;
    char pad34[4];
    s16 h38;
    s16 h3A;
    char pad3C[8];
    char *node;
    u32 flags;
    PMF pm;
    char pad58[8];
    u16 part;
    u16 life;
    char pad64[12];
    Vec base;
    Vec speed;
    Vec scale;
    Mtx mtx;
} Obj;

#define D2R(d) (6.2831855f * ((d) / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09CFBBF0 *D_09CFBBF0;
extern char D_09B0D9A0_lobby_task[];
extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern f32 func_09AF5718_lobby_task(Obj *, f32, f32, f32);

static inline void store_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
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

static inline void vec_scale(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

void func_09AF5350_lobby_task(Obj *o) {
    Vec ofs;

    if (D_09CFBBF0->unk5 != 1) {
        store_pm(o, &C::v7);
        o->flags &= ~0x10;
        return;
    }
    switch (o->kind) {
    case 0:
        if (o->h38 < 0x4C) {
            vec_scale(&o->speed, &ofs, (f32)o->h38);
            vec_add(&ofs, &o->base, &o->pos);
        }
        break;
    case 1: {
        Vec old = o->pos;
        if (o->h38 < 0x4C) {
            vec_scale(&o->speed, &ofs, (f32)o->h38);
            o->pos.x = ofs.x + o->base.x;
            o->pos.y = o->base.y + func_09AF5718_lobby_task(o, (f32)o->life, o->speed.y, (f32)o->h38);
            o->pos.z = ofs.z + o->base.z;
            o->scale.z -= D2R(2.3f);
        }
        break;
    }
    case 2:
        func_08852114(D_089CC438, (f32)o->h38, D_09B0D9A0_lobby_task, &o->scale);
        break;
    }
    vec_copy(&o->pos, (Vec *)(o->node + 0x10));
    switch (o->kind) {
    case 0:
    case 1:
        o->h38++;
        if (*(u16 *)(o->owner + 0x324) == 0x418 || *(u8 *)(o->owner + 0x1D5) < 0x19) {
            store_pm(o, &C::v7);
            o->flags &= ~0x10;
            return;
        }
        if (o->h3A == 0) {
            func_08883B54(D_08A62D8C, 1, 0x25, 0, 0x60, 0, &o->pos, 2, 0, 0, 0);
        }
        o->h3A++;
        if (o->h3A >= 15) {
            o->h3A = 0;
        }
        break;
    case 2:
        o->h38++;
        if (o->h38 > o->life || (s32)((o->flags & 8) != 0) == 1) {
            store_pm(o, &C::v7);
            o->flags &= ~0x10;
        }
        break;
    }
}

}
