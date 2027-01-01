/* unit_09B98878: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B98878_game_task.
 *
 * NonMatching: other instructions, by their order (scheduling): the original seems to follow a function with
 * double arithmetic in its file (hypothesis).
 */
#include "unk_vec.h"
#include "unk_files.h"
#include "unk_main.h"
#include "unk_game.h"
#include "unk_mtx.h"
#include "unk_nodes.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    s32 w;
    B4 c;
} Col;

typedef struct Ent {
    u8 sub;         /* 0x00 */
    char pad1[0xF];
    Vec pos;        /* 0x10 */
    Col col;        /* 0x20 */
    char pad24[0xC];
    Vec v;          /* 0x30 */
    f32 s;          /* 0x40 */
    char pad44[8];
    s16 h4C;        /* 0x4C */
    u16 rx;         /* 0x4E */
    u16 ry;         /* 0x50 */
    u16 rz;         /* 0x52 */
    char pad54[6];
    u8 b5A;         /* 0x5A */
    u8 b5B;         /* 0x5B */
    char pad5C[4];
} Ent;

typedef struct Sub {
    char pad0[0x10];
    Ent ent[1];     /* 0x10 */
} Sub;

typedef struct Obj {
    char pad0[0xD];
    u8 kind;        /* 0x0D */
    char padE[0x7C];
    u8 b8A;         /* 0x8A */
    u8 b8B;         /* 0x8B */
    char pad8C[0x36];
    s16 hC2;        /* 0xC2 */
    u8 bC4;         /* 0xC4 */
    char padC5[0x1B];
    Sub sub;        /* 0xE0 */
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    s32 idx;        /* 0x10 */
    char pad14[0xC];
    Vec3 pos;         /* 0x20 */
} Obj2;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern char *D_09D19760_game_sub;
extern Unk09A4F0D0 *D_09A4F0D0;
extern u16 *D_09C0A948_game_task[];

extern s8 func_088DE060(Unk09A4F0D0 *, s32);
extern void func_08861E9C(Vec *scale, Vec *rot, Vec3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(char *arg0, char *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);
extern Unk089CC438 *D_089CC438;
extern u16 D_09C09E58_game_task[];
extern u16 D_09C09E60_game_task[];
extern void func_08852740(void *, Mtx *, Vec3 *);
extern void func_08862354(Mtx *, char *);
extern void func_088629DC(char *, u16, u8, u8, u8);
extern void func_08862BB8(char *, u16, u8);
extern void func_0886171C(char *, void *, char *, u8);
extern void func_09C34320(char *unused, Col *out);

static inline void mul33(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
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

static inline void vec_scale(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

#define GE_PUT(v) \
    *D_089CC000 = (v); \
    D_089CC000++

static inline char *get_a(char *g, s32 i) {
    return (char *)&((Unk09D19760 *)g)->unk194A0[i];
}

static inline char *get_b(char *g, s32 i) {
    return (char *)&((Unk09D19760 *)g)->unk19A20[i];
}

void func_09B98878_game_task(Obj *o, Obj2 *a1) {
    Col col;
    f32 fb2;
    f32 fb;
    Mtx m;
    Vec rot;
    Vec scale;
    u16 order;
    u16 k;
    u8 matsel;
    Ent *e;
    Sub *sub;
    char *mdl;
    char *tex;
    s16 mode;
    s8 r;
    u8 al;
    u16 *tbl;

    sub = &o->sub;
    e = &sub->ent[a1->idx];
    fb2 = 0.0f;
    fb = 0.0f;
    k = 1;
    order = 0;
    matsel = 1;
    tbl = D_09C0A948_game_task[o->kind];
    mdl = (char *)((Unk09D19760 *)D_09D19760_game_sub)->unk19040;
    tex = (char *)((Unk09D19760 *)D_09D19760_game_sub)->unk19460;
    if (tbl[e->sub] & 0x8000) {
        r = func_088DE060(D_09A4F0D0, o->bC4);
        if (r == -1) {
            return;
        }
        mdl = get_a(D_09D19760_game_sub, (u8)r);
        tex = get_b(D_09D19760_game_sub, (u8)r);
    }
    if ((o->kind == 12 && e->sub == 3) || (o->kind == 14 && e->sub == 3)) {
        mode = D_09C09E58_game_task[o->b8A] & ~0x8000;
    } else if ((o->kind == 12 && e->sub == 6) || (o->kind == 14 && e->sub == 6)) {
        mode = D_09C09E60_game_task[o->b8A & 1] & ~0x8000;
    } else {
        mode = tbl[e->sub] & ~0x8000;
    }
    col.w = e->col.w;
    switch (o->kind) {
    case 0:
        switch (e->sub) {
        case 0:
            fb = (f32)(o->hC2 & 0x1F) / 32.0f;
            k = 2;
            order = 4;
            matsel = 0;
            break;
        case 1:
            k = 2;
            order = 7;
            matsel = 0;
            break;
        case 2:
            k = 2;
            order = 3;
            break;
        case 3:
            order = 6;
            matsel = 0;
            break;
        }
        break;
    case 1:
    case 18:
        switch (e->sub) {
        case 0:
            fb = (f32)(o->hC2 & 0x1FF) / 512.0f;
            order = 7;
            matsel = 0;
            break;
        case 1:
            if (e->b5B != 0) {
                fb2 = 0.5f;
                fb = 0.75f;
            }
            order = 3;
            break;
        default:
            return;
        }
        break;
    case 2:
        switch (e->sub) {
        case 0:
            order = 7;
            matsel = 0;
            break;
        case 1:
            fb = 0.1f * (f32)(o->hC2 % 10);
            order = 7;
            matsel = 0;
            break;
        case 2:
            order = 3;
            matsel = 1;
            break;
        case 3:
            matsel = 3;
            order = 4;
            break;
        default:
            return;
        }
        k = 2;
        break;
    case 3:
    case 5:
    case 8:
        switch (e->sub) {
        case 0:
            fb2 = 0.125f * (f32)(e->h4C % 4);
            fb = 0.125f * (f32)((e->h4C & 7) >> 2);
            order = 3;
            matsel = 1;
            k = 2;
            break;
        case 1:
            order = 6;
            matsel = 0;
            break;
        case 2:
            order = 1;
            matsel = 0;
            break;
        default:
            return;
        }
        break;
    case 4:
    case 17:
        switch (e->sub) {
        case 0:
            fb = (f32)(o->hC2 & 0xF) / 16.0f;
            order = 7;
            matsel = 0;
            break;
        case 1:
            order = 3;
            matsel = 1;
            break;
        case 2:
        case 3:
        case 4:
            if (col.c.b3 != 0xFF) {
                fb2 = 0.75f;
            }
            break;
        default:
            return;
        }
        break;
    case 6:
        switch (e->sub) {
        case 0:
            order = 2;
            matsel = 0;
            al = col.c.b3;
            func_09C34320(D_09D19760_game_sub, &col);
            col.c.b3 = (u32)(col.c.b3 / 255.0f * al);
            break;
        case 1:
        case 2:
            if (e->b5B != 0) {
                fb2 = 0.5f;
                fb = 0.75f;
            }
            matsel = 1;
            order = 3;
            break;
        default:
            return;
        }
        break;
    case 7:
        if (e->b5B != 0) {
            fb2 = 0.5f;
            fb = 0.75f;
        }
        matsel = 1;
        order = 3;
        break;
    case 9:
        matsel = 1;
        order = 3;
        break;
    case 10:
        if (o->b8B == 1) {
            if (o->hC2 > 10 && o->hC2 <= 64) {
                vec_scale(&e->v, &scale, e->s);
                func_08861E9C(&scale, &sub->ent[1].v, (Vec3 *)&sub->ent[1].pos, 7, &m);
                GE_PUT(0xE7000001);
                func_08861D7C(mdl, tex, &m, 10, k, col);
                GE_PUT(0xE7000000);
            }
            mode = 6;
        }
        fb = (f32)(o->hC2 & 7) / 8.0f;
        order = 4;
        matsel = 3;
        break;
    case 11:
        order = 7;
        matsel = 0;
        fb = (f32)(o->hC2 & 0x1F) / 32.0f;
        break;
    case 12:
    case 14:
        switch (e->sub) {
        case 0:
            k = 2;
            order = 3;
            matsel = 2;
            break;
        case 1:
            k = 2;
            order = 3;
            matsel = 1;
            break;
        case 2:
            k = 2;
            order = 2;
            matsel = 0;
            break;
        case 3:
            k = 2;
            matsel = 2;
            break;
        case 4:
            matsel = 1;
            break;
        case 5:
            k = 2;
            order = 1;
            matsel = 0;
            break;
        case 6:
            k = 2;
            order = 2;
            matsel = 0;
            if (e->h4C > 1) {
                fb = 0.19f * (f32)(e->h4C - 1) / 7.0f;
            } else {
                fb = 0.0f;
            }
            break;
        default:
            return;
        }
        break;
    case 13:
        switch (e->sub) {
        case 0:
            order = 7;
            matsel = 0;
            break;
        case 1:
        case 2:
            order = 7;
            matsel = 0;
            fb = 0.1875 * (e->h4C / 30.0f);
            break;
        case 3:
        case 4:
            order = 3;
            matsel = 1;
            break;
        case 5:
            order = 4;
            matsel = 3;
            break;
        default:
            return;
        }
        k = 2;
        break;
    case 15:
    case 16:
        break;
    }
    if (matsel == 3) {
        vec_set(&scale, 1.0f, 1.0f, 1.0f, 0.0f);
    } else {
        vec_scale(&e->v, &scale, e->s);
    }
    vec_set(&rot, ANG((u32)e->rx), ANG((u32)e->ry), ANG((u32)e->rz), 0.0f);
    func_08861E9C(&scale, &rot, &a1->pos, order, &m);
    switch (matsel) {
    case 0:
        break;
    case 1:
        mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
        break;
    case 3:
        func_08852740(D_089CC438, &m, &a1->pos);
        vec_scale(&e->v, &scale, e->s);
        vec_scale(&m.r[0], &m.r[0], scale.x);
        vec_scale(&m.r[1], &m.r[1], scale.y);
        vec_scale(&m.r[2], &m.r[2], scale.z);
        break;
    }
    GE_PUT((*(u32 *)&fb2 >> 8) | 0x4A000000);
    GE_PUT((*(u32 *)&fb >> 8) | 0x4B000000);
    if (e->b5A == 0) {
        func_08862354(&m, (char *)((UnkObj_A_50 *)mdl)->unk10);
        func_088629DC(mdl, mode, col.c.b0, col.c.b1, col.c.b2);
        func_08862BB8(mdl, mode, col.c.b3);
        func_0886171C(mdl, 0, tex, mode);
    } else {
        GE_PUT(0xE7000001);
        func_08861D7C(mdl, tex, &m, mode, k, col);
        GE_PUT(0xE7000000);
    }
    GE_PUT(0x4A000000);
    GE_PUT(0x4B000000);
}
