/* unit_09AFA238: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFA238_lobby_task.
 * Step of the effect: timer, then alpha, letters, pieces and position.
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

extern Unk089CBBE4 *D_089CBBE4;
extern void func_09AFA2F0_lobby_task(Obj *);
extern void func_09AFA368_lobby_task(Obj *);
extern void func_09AFA4E8_lobby_task(Obj *);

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

void func_09AFA238_lobby_task(Obj *o) {
    o->time++;
    if (o->time > 0x92) {
        o->flags &= ~1;
    } else {
        func_09AFA2F0_lobby_task(o);
        func_09AFA368_lobby_task(o);
        func_09AFA4E8_lobby_task(o);
        vec_scale(&o->pos, mtx_z((Mtx *)D_089CBBE4->unkC80), -40.0f);
        vec_add(&o->pos, mtx_t((Mtx *)D_089CBBE4->unkC80), &o->pos);
    }
}
