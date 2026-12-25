/* unit_09C87638: 0x09C87638-0x09C886F8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C87638_game_sub.
 */
#include "unk_camera.h"
#include "unk_game.h"

/* func_09C87638_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of a model: the 0x40-byte record selected by the byte at
 * +0x20 of the second argument (records from +0xD0 of the first) gives the
 * scale, angle and colour for func_08861E9C / func_08861D7C; mode, GE words
 * and colour depend on the kind byte at +0x24 (jump table). Names are
 * hypotheses read from the code. Optimized for speed.
 * Owns one jump table: jtbl_09CFA788_game_sub (kind switch, 13 words, 0x34
 * bytes, followed by one zero padding word).
 * Matching notes: mode, k and p declared first (saved registers); the
 * translation row is read z, y, x into block locals; the kind 7/9 scale
 * factor is written out at each use; the colour table entry goes through
 * the function-level local e (kinds 5 and 6).
 */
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

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    s32 w;
    B4 c;
} Col;

typedef struct Part {
    Vec v;
    f32 a;
    char pad14[0x34 - 0x14];
    s16 h34;
    s16 h36;
    s16 h38;
    u16 h3A;
    char pad3C[4];
} Part;

typedef struct Obj {
    char pad0[0x10];
    Vec v10;
    char pad20[4];
    u8 kind;
    char pad25[6];
    u8 b2B;
    char *mdl;
    char *unk30;
    char pad34[0x60 - 0x34];
    u8 b60;
    char pad61[0x70 - 0x61];
    Mtx m70;
    char padB0[0xD0 - 0xB0];
    Part parts[1];
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    V3 pos;
    char pad1C[4];
    u8 idx;
} Obj2;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern char **D_09CEE940_game_sub[];
extern char *D_09CEEB78_game_sub[];
extern char *D_09CEED60_game_sub[];
extern char *D_09CEEE00_game_sub[];

extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_08852740(Unk089CC438 *, Mtx *, Vec *);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);

static inline void vec_scale(Vec *src, f32 s, Vec *dst) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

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

static inline void mul33(Mtx *dst, Mtx *a, char *b) {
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

#define GE_PUT(v) \
    *D_089CC000 = (v); \
    D_089CC000++

void func_09C87638_game_sub(Obj *o, Obj2 *a1) {
    s16 mode;
    u16 k;
    Part *p;
    Col col;
    f32 fa;
    f32 fb;
    Vec rot;
    Vec scale;
    Mtx m;
    char **t;
    char *e;
    f32 f;

    p = &o->parts[a1->idx];
    k = 1;
    switch (o->kind) {
    case 0:
    case 10:
        GE_PUT(0xE7000001);
        k = 2;
        switch (p->h34) {
        case 0:
            mode = 0x10;
            rot.x = 0.0f;
            rot.y = 0.0f;
            rot.z = 0.0f;
            func_08861E9C(&p->v, &rot, &a1->pos, 0, &m);
            mul33(&m, &m, (char *)D_089CBBE4->unkC80);
            break;
        case 1:
            if (p->h36 == 4) {
                mode = 0x12;
            } else {
                mode = 0x11;
            }
            mtx_copy(&o->m70, &m);
            func_08852740(D_089CC438, &m, &o->v10);
            m.m[0] *= p->v.x;
            m.m[1] *= p->v.x;
            m.m[2] *= p->v.x;
            m.m[4] *= p->v.y;
            m.m[5] *= p->v.y;
            m.m[6] *= p->v.y;
            m.m[8] *= p->v.z;
            m.m[9] *= p->v.z;
            m.m[10] *= p->v.z;
            {
                f32 z = a1->pos.z;
                f32 y = a1->pos.y;
                f32 x = a1->pos.x;
                m.m[12] = x;
                m.m[13] = y;
                m.m[14] = z;
            }
            break;
        }
        col.w = -1;
        break;
    case 1:
    case 11:
        if (p->h34 == 0) {
            if (o->kind == 1 && o->b2B == 1) {
                return;
            }
            fa = 0.25f * (f32)(p->h38 & 3);
            k = 2;
            mode = 0x4E;
            fb = 0.25f * (f32)(p->h38 / 4);
            GE_PUT((*(u32 *)&fa >> 8) | 0x4A000000);
            GE_PUT((*(u32 *)&fb >> 8) | 0x4B000000);
            col.c.b0 = (u32)(255.0f * p->a);
            col.c.b1 = (u32)(255.0f * p->a);
            col.c.b2 = (u32)(255.0f * p->a);
        } else {
            mode = 0x14;
            col.c.b0 = 0xFF;
            col.c.b1 = 0xFF;
            col.c.b2 = 0xFF;
        }
        GE_PUT(0xE7000001);
        rot.z = ANG(p->h3A);
        func_08861E9C(&p->v, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        col.c.b3 = (u32)(255.0f * p->a);
        break;
    case 2:
    case 12:
        GE_PUT(0xE7000001);
        mode = 0x14;
        if (o->kind == 12) {
            vec_scale(&p->v, 2.0f, &scale);
        } else {
            vec_copy(&p->v, &scale);
        }
        rot.z = ANG(p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        col.c.b0 = (u32)(255.0f * p->a);
        col.c.b1 = (u32)(255.0f * p->a);
        col.c.b2 = (u32)(255.0f * p->a);
        col.c.b3 = (u32)(255.0f * p->a);
        break;
    case 5:
        GE_PUT(0xE7000001);
        scale.x = 3.0f * p->v.x;
        scale.y = 3.0f * p->v.y;
        scale.z = 3.0f * p->v.z;
        t = D_09CEE940_game_sub[p->h34];
        k = 2;
        if (t == 0) {
            col.w = -1;
        } else {
            e = t[o->b2B];
            func_088522CC(D_089CC438, e, p->h36, &col);
        }
        switch (p->h34) {
        case 0:
        case 1:
            mode = 0x79;
            mtx_copy(&o->m70, &m);
            func_08852740(D_089CC438, &m, &o->v10);
            m.m[0] *= scale.x;
            m.m[1] *= scale.x;
            m.m[2] *= scale.x;
            m.m[4] *= scale.y;
            m.m[5] *= scale.y;
            m.m[6] *= scale.y;
            m.m[8] *= scale.z;
            m.m[9] *= scale.z;
            m.m[10] *= scale.z;
            {
                f32 z = a1->pos.z;
                f32 y = a1->pos.y;
                f32 x = a1->pos.x;
                m.m[12] = x;
                m.m[13] = y;
                m.m[14] = z;
            }
            break;
        case 2:
            mode = 0x42;
            rot.z = ANG(p->h3A);
            func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
            mul33(&m, &m, (char *)D_089CBBE4->unkC80);
            break;
        case 3:
            mode = 0x40;
            rot.z = ANG(p->h3A);
            func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
            mul33(&m, &m, (char *)D_089CBBE4->unkC80);
            break;
        case 4:
            mode = 0x23;
            rot.z = ANG(p->h3A);
            func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
            mul33(&m, &m, (char *)D_089CBBE4->unkC80);
            break;
        }
        switch (o->b2B) {
        case 0:
        case 5:
        case 6:
        case 7:
        case 9:
        case 10:
        case 11:
        case 12:
            k = 2;
            break;
        }
        break;
    case 6:
        scale.x = 3.0f * p->v.x;
        scale.y = 3.0f * p->v.y;
        scale.z = 3.0f * p->v.z;
        mode = 0x48;
        rot.z = ANG(p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        e = D_09CEEB78_game_sub[o->b2B];
        func_088522CC(D_089CC438, e, p->h36, &col);
        switch (o->b2B) {
        case 0:
        case 5:
        case 6:
        case 7:
        case 9:
        case 10:
        case 11:
        case 12:
            k = 2;
            break;
        }
        break;
    case 7:
    case 9:
        if (p->h34 == 0 && o->b60 == 0) {
            return;
        }
        if (p->h34 == 0) {
            col.w = 0xFF7FFFFF;
            mode = 0x40;
            k = 2;
            scale.x = 4.0f * p->v.x;
            scale.y = 4.0f * p->v.y;
            scale.z = 4.0f * p->v.z;
        } else {
            mode = 0x48;
            func_088522CC(D_089CC438, D_09CEED60_game_sub[o->b2B], p->h36, &col);
            scale.x = 2.0f * (1.0f - 0.1f * (f32)(p->h34 - 1)) * p->v.x;
            scale.y = 2.0f * (1.0f - 0.1f * (f32)(p->h34 - 1)) * p->v.y;
            scale.z = 2.0f * (1.0f - 0.1f * (f32)(p->h34 - 1)) * p->v.z;
        }
        rot.z = ANG(p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        break;
    case 8:
        k = 2;
        switch (p->h34) {
        case 0:
            mode = 0x40;
            break;
        case 1:
            mode = 0x58;
            break;
        case 2:
            mode = 0x7A;
            break;
        }
        func_088522CC(D_089CC438, D_09CEEE00_game_sub[p->h34], p->h36, &col);
        rot.z = ANG(p->h3A);
        func_08861E9C(&p->v, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        break;
    }
    func_08861D7C((UnkObj_A_50 *)o->mdl, (UnkObj_A_70 *)o->unk30, &m, mode, k, col);
    GE_PUT(0xE7000000);
    GE_PUT(0x4A000000);
    GE_PUT(0x4B000000);
}
