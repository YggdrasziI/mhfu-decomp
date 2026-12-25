/* unit_09AFF6B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFF6B8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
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

typedef struct Node {
    char pad0[0x10];
    Vec pos;
    u32 id;
    u8 kind;
} Node;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern Unk09B22D70_12B94 *D_09B23940_lobby_task;
extern char D_09B0E240_lobby_task[];

extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);
extern Node *func_09C33980(Unk09D19760 *, s32);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);

static inline void mtx_euler(Mtx *m, f32 x, f32 y, f32 z) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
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

static inline void vec_dist(Vec *a, Vec *b, f32 *pr) {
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

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec p;
    Vec q;
    f32 r;

    vec_copy(&p, a);
    vec_copy(&q, b);
    p.y = 0.0f;
    q.y = 0.0f;
    vec_dist(&p, &q, &r);
    return r;
}

#define RND() func_088900C4(D_08A631A0, 1)

void func_09AFF6B8_lobby_task(char *o) {
    Mtx m;
    Vec pos;
    s32 i;
    s32 n;
    s32 cnt;
    f32 t;
    f32 d;
    f32 sc;
    Node *e;

    if (*(u8 *)(o + 0x57) == 0) {
        func_08852114(D_089CC438, D_09B0E240_lobby_task, (Vec *)(o + 0x70), (f32)(u32)*(u16 *)(o + 0x5E));
    }
    switch (*(u8 *)(o + 0x55)) {
    case 0: {
        Vec v = { 0.0f, 5.0f, 50.0f, 0.0f };

        mtx_euler(&m, 1.5707964f + *(f32 *)(o + 0x80), *(f32 *)(o + 0x84), *(f32 *)(o + 0x88));
        vec_xform(&m, &v, (Vec *)(o + 0x90));
        t = 9.8f * (f32)(*(u16 *)(o + 0x5E) * *(u16 *)(o + 0x5E)) / 30.0f / 4.0f;
        d = t - *(f32 *)(o + 0x64);
        *(f32 *)(o + 0x94) -= d;
        *(f32 *)(o + 0x64) = t;
        func_08897BD8((Vec *)(o + 0x40), (Vec *)(o + 0x40), (Vec *)(o + 0x90));
        *(f32 *)(o + 0x80) += 0.043633234f;
        if (*(f32 *)(o + 0x44) < -20.0f) {
            for (i = 0; i < 2; i++) {
                pos.x = *(f32 *)(o + 0x40) + (f32)(RND() % 512 - 256);
                pos.y = -20.0f;
                pos.z = *(f32 *)(o + 0x48) + (f32)(RND() % 512 - 256);
                sc = 4.0f + (f32)(RND() & 3) / 2.0f;
                func_09C670A8(&pos, 2, 0, sc, 0);
                func_09C670A8(&pos, 4, 0, 1.5f * sc, 0);
            }
            func_09C670A8(&pos, 2, 0, 8.0f, 0);
            func_09C670A8((Vec *)(o + 0x40), 4, 0, 8.0f, 0);
            *(u8 *)(o + 0x57) = 1;
            *(u16 *)(o + 0x5E) = 0;
            *(u8 *)(o + 0x55) += 1;
            n = D_09D19760->unk19030.unk4;
            cnt = 0;
            vec_set(&pos, 0.0f, 0.0f, 0.0f, 0.0f);
            for (i = 0; i < n; i++) {
                e = func_09C33980(D_09D19760, i);
                if (e == 0) {
                    break;
                }
                if ((u8)((e->id & 0xFF000000) >> 24) == 0x30 && e->kind == 2) {
                    vec_add(&e->pos, &pos, &pos);
                    cnt++;
                }
            }
            if (cnt != 0) {
                vec_scale(&pos, 1.0f / (f32)cnt);
                D_09B23940_lobby_task->unk0 = dist_xz(&pos, (Vec *)(o + 0x40));
            } else {
                D_09B23940_lobby_task->unk0 = 10000.0f;
            }
        }
        break;
    }
    case 1: {
        if (*(u16 *)(o + 0x5E) > 2 && *(u16 *)(o + 0x5E) < 10) {
            for (i = 0; i < 5; i++) {
                pos.x = *(f32 *)(o + 0x40) + (f32)((RND() & 0x3F0) - 0x200);
                pos.y = -20.0f;
                pos.z = *(f32 *)(o + 0x48) + (f32)((RND() & 0x3F0) - 0x200);
                sc = (f32)(RND() & 4) / 2.0f;
                func_09C670A8(&pos, 2, 0, sc, 0);
                func_09C670A8(&pos, 4, 0, sc, 0);
            }
        }
        if (*(u16 *)(o + 0x5E) > 20 || func_08865CB8((UnkObj_A *)*(char **)(o + 0x50), 8, 0x10)) {
            *(s32 *)(o + 4) &= ~1;
            return;
        }
        {
            Vec v = { 0.0f, 0.0f, 10.0f, 0.0f };

            mtx_euler(&m, 1.5707964f + *(f32 *)(o + 0x80), *(f32 *)(o + 0x84), *(f32 *)(o + 0x88));
            vec_xform(&m, &v, (Vec *)(o + 0x90));
            t = 9.8f * (f32)(*(u16 *)(o + 0x5E) * *(u16 *)(o + 0x5E)) / 30.0f / 10.0f;
            d = t - *(f32 *)(o + 0x64);
            *(f32 *)(o + 0x94) -= d;
            *(f32 *)(o + 0x64) = t;
            func_08897BD8((Vec *)(o + 0x40), (Vec *)(o + 0x40), (Vec *)(o + 0x90));
            *(u8 *)(o + 0x5B) = (u32)(255.0f * ((f32)(20 - *(u16 *)(o + 0x5E)) / 20.0f));
        }
        break;
    }
    }
}
