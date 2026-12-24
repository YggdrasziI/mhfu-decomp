/* unit_09C5AA50: func_09C5AA50_game_sub, overlay game_sub.ovl (ULES01213)
 * Per-frame update of an effect object: a timer limit chosen by kind, then
 * either a pointer to a virtual member set at +0x4C (constant {0, 0x24, 0},
 * the unit's .data at 0x09CE5608, 12 bytes) or a position update copied to
 * the owner. C, v0..v7 are placeholder names.
 */
#include "unk_camera.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;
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

typedef struct Pos {
    char pad0[0x10];
    f32 x, y, z;
} Pos;

typedef struct Obj {
    char pad0[0x10];
    f32 x, y, z;
    char pad1C[0x24 - 0x1C];
    u8 kind;
    char pad25[0x38 - 0x25];
    s16 timer;
    char pad3A[0x44 - 0x3A];
    Pos *owner;
    s32 flags;
    PMF pm;
    char pad58[0x60 - 0x58];
    u8 state;
} Obj;

extern Unk089CBBE4 *D_089CBBE4;

static inline void vec_xform(Vec *src, Vec *dst, Mtx *m) {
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

extern "C" {

void func_09C5AA50_game_sub(Obj *o)
{
    s16 limit;
    s32 t;
    Vec v;

    o->flags |= 0x10;
    o->timer += 2;
    switch (o->kind) {
    case 4: limit = 8; break;
    case 5: limit = 0x18; break;
    case 6: limit = 8; break;
    case 7: limit = 0x18; break;
    case 8: limit = 0x20; break;
    case 9: case 10: case 11: limit = 0x10; break;
    case 12: limit = 8; break;
    default: limit = 0x1E; break;
    }
    t = o->timer;
    if (t <= 0) {
        return;
    }
    if (t > limit) {
        o->flags &= ~0x10;
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
        return;
    }
    if (o->owner == 0) {
        return;
    }
    switch (o->kind) {
    case 0:
    case 2:
        if (t >= 0x10) {
            o->y -= 4.0f;
        }
        break;
    case 3:
        if (t >= 10) {
            o->y -= 5.0f;
        }
        break;
    case 4:
        v.z = -20.0f;
        v.x = 0.0f;
        v.y = 0.0f;
        vec_xform(&v, &v, (Mtx *)D_089CBBE4->unkC80);
        o->owner->x = o->x + v.x;
        o->owner->y = o->y + v.y;
        o->owner->z = o->z + v.z;
        o->state = 7;
        return;
    case 6:
    case 12:
        v.z = 50.0f;
        v.x = 0.0f;
        v.y = 0.0f;
        vec_xform(&v, &v, (Mtx *)D_089CBBE4->unkC80);
        o->owner->x = o->x + v.x;
        o->owner->y = o->y + v.y;
        o->owner->z = o->z + v.z;
        o->state = 7;
        return;
    case 8:
        o->y += -0.4f * t;
        break;
    }
    o->owner->x = o->x;
    o->owner->y = o->y;
    o->owner->z = o->z;
    o->state = 5;
}

}
