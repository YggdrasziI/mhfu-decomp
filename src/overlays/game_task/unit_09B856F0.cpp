/* unit_09B856F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B856F0_game_task.
 * Owns the jump table 0x09C10388 (7 words, then one zero word).
 */
#include "unk_stage.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { f32 m[16]; } __attribute__((aligned(16))) Mtx;

typedef struct Res {
    char pad0[0x14];
    s16 h14;
} Res;

struct VObj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual Res *v28();
    char pad4[0x6C];
    char tex[0x160];    /* 0x70 */
    char mdl[0x10];     /* 0x1D0 */
};

typedef struct Obj {
    char pad0[0x18];
    u16 id;         /* 0x18 */
    char pad1A[0x26];
    Vec pos;        /* 0x40 */
    char pad50[0x3A];
    u8 b8A;
    char pad8B[0x39];
    s16 hC4;
} Obj;

typedef struct Part {
    char pad0[0x20];
    Vec pos;        /* 0x20 */
} Part;

extern "C" {

extern u32 *D_089CC000;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Unk09D19760 *D_09D19760;
extern void func_0886171C(char *, s32, char *, s32);
extern void func_08862354(Mtx *, char *);
extern void func_088629DC(char *, u16, u8, u8, u8);
extern void func_08862BB8(char *, u16, u8);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

static inline u8 is_local(Obj *o) {
    return o->id == cur_id((char *)D_089CC438);
}

static inline void ge_cmd(u32 w) {
    *D_089CC000 = w;
    D_089CC000++;
}

static inline void mtx_trans(Mtx *m, f32 x, f32 y, f32 z) {
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
}

static inline void mtx_set_trans(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    mtx_trans(m, x, y, z);
}

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

void func_09B856F0_game_task(Obj *o, Part *p) {
    Mtx m;
    Vec s;
    VObj *q;
    char *mdl;
    char *tex;
    s16 n;
    f32 v;
    f32 k;
    f32 t;

    if (!is_local(o)) {
        return;
    }
    q = (VObj *)D_09A4F060->unk0;
    v = 0.0f;
    mdl = q->mdl;
    tex = q->tex;
    switch (o->b8A) {
    case 0:
        break;
    case 1:
    case 2:
        s.x = 1.0f;
        s.z = 1.0f;
        if (o->hC4 < 0xF) {
            v = 1.0f - 0.3f * ((f32)o->hC4 / 15.0f);
        } else if (o->hC4 < 0x1E) {
            v = 0.7f - 0.2f * ((f32)(o->hC4 - 0xF) / 15.0f);
        } else {
            v = 0.5f;
        }
        if (o->hC4 > 0x3D) {
            s.y = 0.16f;
        } else if (o->hC4 > 0xF) {
            s.y = 1.0f - 0.84f * sin_vfpu(1.5707964f * (f32)(o->hC4 - 0xF) / 46.0f);
        } else {
            s.y = 1.0f;
        }
        break;
    case 3:
        k = 1.0f - (f32)o->hC4 / 5.0f;
        s.x = k;
        s.z = k;
        s.y = 0.16f * k;
        v = 0.5f;
        break;
    case 4:
    case 5:
        s.x = 0.0f;
        s.y = 0.0f;
        s.z = 0.0f;
        break;
    case 6:
        s.y = 0.0f;
        s.z = 0.0f;
        s.x = 1.0f - (f32)(5 - o->hC4) / 5.0f;
        break;
    }
    n = ((VObj *)D_09A4F060->unk0)->v28()->h14;
    if (o->b8A < 3) {
        char *mdl2 = D_09D19760->unk19040[0];
        char *tex2 = D_09D19760->unk19460[0];

        ge_cmd(0xDBFF8007);
        mtx_identity(&m);
        mtx_set_trans(&m, p->pos.x, p->pos.y, p->pos.z);
        func_08862354(&m, mdl2 + 0x10);
        func_0886171C(mdl2, 0, tex2, 0x74);
    }
    if (o->b8A != 4 && o->b8A != 5 && o->b8A != 6) {
        ge_cmd(0xDBFF4007);
        mtx_scale(&m, s.x, s.y, s.z);
        mtx_trans(&m, o->pos.x, 2.0f + o->pos.y, o->pos.z);
        t = v;
        ge_cmd((*(s32 *)&t >> 8) | 0x4B000000);
        func_08862354(&m, mdl + 0x10);
        func_0886171C(mdl, 0, tex, (u8)n);
        func_088629DC(mdl, n + 1, 0xFF, 0xFF, 0xFF);
        func_08862BB8(mdl, n + 1, 0xFF);
        ge_cmd(0xDBFF8007);
        mtx_scale(&m, s.x, s.y, s.z);
        mtx_trans(&m, o->pos.x, 2.0f + o->pos.y, o->pos.z);
        func_08862354(&m, mdl + 0x10);
        func_0886171C(mdl, 0, tex, (u8)(n + 1));
        ge_cmd(0x4B000000);
    }
    ge_cmd(0xDBFF8007);
    if ((u32)(o->b8A - 3) < 4) {
        mtx_identity(&m);
        k = 1.0f - s.x;
        m.m[0] = k;
        m.m[5] = k;
        m.m[10] = k;
        mtx_trans(&m, o->pos.x, o->pos.y, o->pos.z);
        func_08862354(&m, mdl + 0x10);
        func_0886171C(mdl, 0, tex, (u8)(n + 2));
    }
    ge_cmd(0x4B000000);
}

}
