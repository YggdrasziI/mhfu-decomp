/* unit_09C611A0: 0x09C611A0-0x09C61CC0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C611A0_game_sub.
 * Owns its jump table at 0x09CF9A98 (14 words).
 */
#include "unk_nodes.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09C611A0_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of a model: the entry selected by the byte at +0x20 of the
 * second argument (0x40-byte records from +0x60 of the first) gives a scale
 * vector and factor, angles, a mode and a colour. Kind 7 builds its colour
 * from key tracks (func_088522CC) and draws at once; the other kinds build the
 * matrix with func_08861E9C, then a per-kind block (switch on the kind) applies
 * a 3x3 product with the matrix at D_089CBBE4 + 0xC80 or inline VFPU
 * rotations, writes GE commands and picks the mode; kind 5 draws through
 * func_088629DC/func_08862BB8/func_0886171C. VFPU helpers as in
 * unit_09C5BC20. Field and helper names are hypotheses read from the code.
 * Optimized for speed. Matching notes: the key table D_09CE8C08_game_sub goes
 * through its own local (kept in a saved register); kind-7 switch with
 * `default: return;` first; mode assigned before the call / before the
 * colour in the kind-7 arms; declaration order k, e, keys, tbl, mode; kind 6
 * groups `case 1: case 2:`. The unit owns jtbl_09CF9A98_game_sub (0x38
 * bytes, switch on the kind).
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
    u32 w;
    B4 c;
} Col;

typedef struct Ent {
    f32 x, y, z;
    char padC[0x18];
    Col col;
    f32 f28;
    s16 h2C;
    u16 h2E;
    u16 h30;
    u16 h32;
    char pad34[2];
    s16 h36;
    u16 h38;
    char pad3A[6];
} Ent;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x8];
    Ent ent[1];
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    V3 pos;
    char pad1C[4];
    u8 idx;
} Obj2;

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern char *D_09CE8E40_game_sub;
extern char *D_09CE8E44_game_sub;
extern char *D_09CE8E48_game_sub;
extern char D_09CE8C08_game_sub[];

extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_08861D7C(char *arg0, char *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);
extern void func_08862354(Mtx *, char *);
extern void func_088629DC(char *, s32, u8, u8, u8);
extern void func_08862BB8(char *, s32, u8);
extern void func_0886171C(char *, s32, char *, s32);

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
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

void func_09C611A0_game_sub(Obj *arg0, Obj2 *arg1) {
    Col col;
    Col col2;
    f32 fb;
    Mtx m;
    Vec scale;
    Vec rot;
    u16 k;
    Ent *e;
    char *keys;
    char *tbl;
    s16 mode;

    e = &arg0->ent[arg1->idx];
    k = 1;
    vec_zero(&rot);
    if (arg0->base.unk24 == 7) {
        switch (arg0->base.unk29) {
        default:
            return;
        case 1:
            keys = D_09CE8E40_game_sub;
            break;
        case 2:
            keys = D_09CE8E44_game_sub;
            break;
        case 3:
            keys = D_09CE8E48_game_sub;
            break;
        }
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        tbl = D_09CE8C08_game_sub;
        if (e->h2C == 0) {
            mode = 0x3D;
            func_088522CC(D_089CC438, keys, e->h36, &col);
        } else {
            mode = 0x8F;
            col.w = -1;
        }
        func_088522CC(D_089CC438, tbl, e->h38, &col2);
        col.w = (col.w & 0xFFFFFF) | (col2.w & 0xFF000000);
        scale.x = e->f28;
        scale.y = e->f28 * e->h38 / 60.0f;
        scale.z = e->f28;
        rot.y = e->h30;
        func_08861E9C(&scale, &rot, &arg1->pos, 2, &m);
        func_08862354(&m, ((char *)((char *)arg0->base.unk2C)) + 0x10);
        func_08861D7C(((char *)((char *)arg0->base.unk2C)), ((char *)((char *)arg0->base.unk30)), &m, mode, 2, col);
        *D_089CC000 = 0xE7000000;
        D_089CC000 += 1;
        return;
    }
    scale.x = e->f28 * e->x;
    scale.y = e->f28 * e->y;
    scale.z = e->f28 * e->z;
    rot.z = ANG(e->h32);
    func_08861E9C(&scale, &rot, &arg1->pos, 3, &m);
    switch (arg0->base.unk24) {
    case 0:
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        k = 2;
        switch (e->h2C) {
        case 0:
            mode = 0x54;
            break;
        case 1:
            fb = 0.125f;
            *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
            D_089CC000 += 1;
            mode = 0x25;
            break;
        case 2:
            mode = 0x58;
            break;
        }
        break;
    case 1:
        rot.x = ANG(e->h2E);
        rot.y = ANG(e->h30);
        rot_x(&m, rot.x);
        rot_y(&m, rot.y);
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        k = 2;
        mode = 0x26;
        break;
    case 2:
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        k = 2;
        mode = 0x25;
        break;
    case 3:
    case 12:
    case 13:
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        k = 2;
        if (e->h2C == 0) {
            mode = 0x4A;
        } else if (arg0->base.unk24 == 12) {
            mode = e->h2C + 0x7C;
        } else {
            mode = e->h2C + 0x2C;
        }
        break;
    case 4:
    case 8:
    case 11:
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        k = 2;
        if (e->h2C == 0) {
            mode = 0x27;
        } else if (e->h2C == 1) {
            mode = 0x30;
        } else {
            mode = e->h2C + 0x2B;
        }
        break;
    case 5:
    case 9:
        rot.x = ANG(e->h2E);
        rot.y = ANG(e->h30);
        rot_x(&m, rot.x);
        rot_y(&m, rot.y);
        fb = 0.03125f * e->h36;
        *D_089CC000 = (*(s32 *)&fb >> 8) | 0x4B000000;
        D_089CC000 += 1;
        mode = 0x31;
        break;
    case 6:
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        k = 2;
        switch (e->h2C) {
        case 0:
            mode = 0x42;
            break;
        case 1:
        case 2:
            mode = 0x40;
            break;
        default:
            return;
        }
        break;
    case 7:
        break;
    case 10:
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        k = 2;
        mode = 0x51;
        break;
    }
    if (arg0->base.unk24 == 5) {
        *D_089CC000 = 0xDBFF8007;
        D_089CC000 += 1;
        col.w = -1;
        func_08862354(&m, ((char *)((char *)arg0->base.unk2C)) + 0x10);
        func_088629DC(((char *)((char *)arg0->base.unk2C)), (u16)mode, col.c.b0, col.c.b1, col.c.b2);
        func_08862BB8(((char *)((char *)arg0->base.unk2C)), (u16)mode, col.c.b3);
        func_0886171C(((char *)((char *)arg0->base.unk2C)), 0, ((char *)((char *)arg0->base.unk30)), (u8)mode);
    } else {
        func_08861D7C(((char *)((char *)arg0->base.unk2C)), ((char *)((char *)arg0->base.unk30)), &m, mode, k, e->col);
    }
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}
