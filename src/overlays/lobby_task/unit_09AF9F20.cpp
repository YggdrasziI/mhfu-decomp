/* unit_09AF9F20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF9F20_lobby_task.
 * Initialiser of a 2D effect: 12 animated parts, 20 falling parts, position (roles are hypotheses).
 */
#include "unk_camera.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Row {
    u16 anim;
    s16 dist;
    s16 x;
    s16 y;
    u8 start;
    u8 kind;
} Row;

typedef struct Ent {
    u8 state;
    u16 start;
    f32 scale;
    f32 ang;
    f32 step;
    Vec pos;
} Ent;

typedef struct Ent2 {
    u8 state;
    u16 time;
    f32 ang;
    f32 step;
    f32 x;
    f32 y;
    char pad14[0xC];
    Vec pos;
} Ent2;

typedef struct Obj {
    char pad0[4];
    s32 flags;
    char pad8[0x24];
    char *mdl;
    char *unk30;
    u8 state;
    f32 alpha;
    char pad3C[4];
    Ent ent[12];
    Ent2 ent2[20];
    u16 time;
    char pad582[0xE];
    Vec pos;
} Obj;

/* Placeholder class: only the vtable slot offset is known. */
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();
#define F(T, p, o) (*(T *)((char *)(p) + (o)))

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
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

static inline Vec *mtx_z(Mtx *m) {
    return (Vec *)&m->m[8];
}

static inline Vec *mtx_t(Mtx *m) {
    return (Vec *)&m->m[12];
}

static inline void set_handler(char *o) {
    PMF pm = &C::v4;

    if (pm) {
        *(PMF *)(o + 0x1C) = pm;
    }
}

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Row D_09B0DC10_lobby_task[12];
extern void func_09AFA0B8_lobby_task(Obj *, s32);

void func_09AF9F20_lobby_task(Obj *o) {
    s32 i;

    o->time = 0;
    o->state = 0;
    for (i = 0; i < 12; i++) {
        o->ent[i].state = 0;
        o->ent[i].start = D_09B0DC10_lobby_task[i].start;
        o->ent[i].scale = 0.0f;
        o->ent[i].ang = 0.0f;
        switch (D_09B0DC10_lobby_task[i].kind & 0xF) {
        case 0:
            o->ent[i].step = 0.03897902f;
            break;
        case 1:
            o->ent[i].step = 0.0209439527f;
            break;
        case 2:
            o->ent[i].step = 0.0104719764f;
            break;
        }
        if (D_09B0DC10_lobby_task[i].kind & 0x10) {
            o->ent[i].step *= -1.0f;
        }
    }
    for (i = 0; i < 20; i++) {
        func_09AFA0B8_lobby_task(o, i);
    }
    vec_scale(&o->pos, mtx_z((Mtx *)D_089CBBE4->unkC80), -40.0f);
    vec_add(&o->pos, mtx_t((Mtx *)D_089CBBE4->unkC80), &o->pos);
    ((C *)o)->v4();
    set_handler((char *)o);
}

}
