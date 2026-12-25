/* unit_09CAF468: 0x09CAF468-0x09CAFDB0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAF468_game_sub.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09CAF468_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model: scale matrix from +0x80, rotation y/x/z (angles +0x74,
 * +0x70, +0x78), optional bone matrix (func_08865F68), translation +0x10,
 * optional extra rotations (+0xB0..+0xB8), optional 3x3 product with the
 * matrix at D_089CBBE4 + 0xC80 / 0xCC0, colour from key tracks and GE
 * float24 values. Names are hypotheses read from the code.
 * Optimized for speed. Matching notes: matrices declared m, r, tmp (stack
 * 0x90, 0x50, 0x10); locals col, fa, fu, fv, fu2, fv2 in that order (stack
 * from 0x10C down); the second rotation set goes through rot_zxy(m, x, y,
 * z) (parameter order sets the float load registers); the bone-matrix
 * flag 0x200 is read from +0x60 there; func_08865F68 takes an s16 second
 * parameter (loads a1 before a0, the a0 load in the jal slot; other
 * sources declare it s32).
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Col {
    u8 r, g, b, a;
} Col;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x8];
    u16 f60;            /* 0x60 */
    char pad62[0xE];
    f32 rot[3];         /* 0x70 */
    char pad7C[0x4];
    f32 scale[3];       /* 0x80 */
    char pad8C[0x4];
    u16 f90;            /* 0x90 */
    u16 mode;           /* 0x92 */
    char pad94[0x2];
    s16 h96;            /* 0x96 */
    char pad98[0x18];
    f32 rot2[3];        /* 0xB0 */
    char padBC[0x40];
    char *kcol;         /* 0xFC */
    char *kalpha;       /* 0x100 */
    char *ku;           /* 0x104 */
    char *kv;           /* 0x108 */
} Obj;

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760_game_sub;

extern Mtx *func_08865F68(UnkObj_A *, s16);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_09C34320_game_sub(Unk09D19760 *unused, Col *out);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);
extern void func_08862354(Mtx *, char *);
extern void func_08862800(char *, s32, u8, u8, u8);
extern void func_088629DC(char *, s32, u8, u8, u8);
extern void func_08862BB8(char *, s32, u8);
extern void func_08862D34(char *, s32, u8);
extern void func_0886171C(char *, s32, char *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

static inline void mk_rot_x(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vmidt.q E000
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void mk_rot_y(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vmidt.q E000
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void mk_rot_z(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vmidt.q E000
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void rot_x(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_y(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_z(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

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

static inline void rot_zxy(Mtx *m, f32 x, f32 y, f32 z) {
    rot_z(m, z);
    rot_x(m, x);
    rot_y(m, y);
}

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

void func_09CAF468_game_sub(Obj *o) {
    Mtx m;
    Mtx r;
    Mtx tmp;
    Col col;
    f32 fa;
    f32 fu;
    f32 fv;
    f32 fu2;
    f32 fv2;
    s32 *dl;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    if (o->f90 & 4) {
        *D_089CC000 = 0xE7000001;
        D_089CC000++;
    }
    mtx_scale(&m, o->scale[0], o->scale[1], o->scale[2]);
    mtx_identity(&r);
    if (!(o->f90 & 0x100)) {
        mk_rot_y(&tmp, o->rot[1]);
        mul33(&r, &tmp, &r);
    }
    mk_rot_x(&tmp, o->rot[0]);
    mul33(&r, &tmp, &r);
    mk_rot_z(&tmp, o->rot[2]);
    mul33(&r, &tmp, &r);
    if ((o->f60 & 0x1000) && (o->f90 & 0x200)) {
        mul33(&r, &r, func_08865F68((UnkObj_A *)((char *)((char *)o->base.unkC)), o->h96));
    }
    mul33(&m, &r, &m);
    v3_set(&m.m[12], o->base.unk10[0], o->base.unk10[1], o->base.unk10[2]);
    if (o->f60 & 2) {
        if (o->f60 & 0x200) {
            rot_zxy(&m, o->rot2[0], 0.0f, o->rot2[2]);
        } else {
            rot_zxy(&m, o->rot2[0], o->rot2[1], o->rot2[2]);
        }
    }
    if (o->f90 & 1) {
        mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
    } else if (o->f90 & 2) {
        mul33(&m, &m, (Mtx *)D_089CBBE4->unkCC0);
    }
    func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
    if (o->f60 & 8) {
        func_088522CC(D_089CC438, o->kcol, o->base.unk38, &col);
    }
    if (o->f90 & 0x20) {
        func_09C34320_game_sub(D_09D19760_game_sub, &col);
    }
    if (o->f60 & 0x10) {
        func_08852618(D_089CC438, o->kalpha, &fa, (f32)o->base.unk38);
        col.a = (u32)(255.0f * fa);
    }
    if ((o->f60 & 8) || (o->f90 & 0x20)) {
        func_08862800(((char *)((char *)o->base.unk2C)), o->mode, col.r, col.g, col.b);
        func_088629DC(((char *)((char *)o->base.unk2C)), o->mode, col.r, col.g, col.b);
    }
    if ((o->f60 & 8) || (o->f60 & 0x10)) {
        func_08862BB8(((char *)((char *)o->base.unk2C)), o->mode, col.a);
    }
    func_08862D34(((char *)((char *)o->base.unk2C)), o->mode, (u8)((o->f90 & 0xF000) >> 12));
    if (o->f90 & 0x80) {
        fu = 0.25f * (f32)(o->base.unk38 % 4);
        fv = 0.25f * (f32)(o->base.unk38 / 4);
        *D_089CC000 = (*(u32 *)&fu >> 8) | 0x4A000000;
        dl = D_089CC000;
        D_089CC000 = dl + 1;
        dl[1] = (*(u32 *)&fv >> 8) | 0x4B000000;
        D_089CC000++;
    } else {
        if (o->f60 & 0x20) {
            func_08852618(D_089CC438, o->ku, &fu2, (f32)o->base.unk38);
            *D_089CC000 = (*(u32 *)&fu2 >> 8) | 0x4A000000;
            D_089CC000++;
        }
        if (o->f60 & 0x40) {
            func_08852618(D_089CC438, o->kv, &fv2, (f32)o->base.unk38);
            *D_089CC000 = (*(u32 *)&fv2 >> 8) | 0x4B000000;
            D_089CC000++;
        }
    }
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), (u8)o->mode);
    *D_089CC000 = 0xE7000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDBFF8007;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0x4A000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0x4B000000;
    D_089CC000++;
}
