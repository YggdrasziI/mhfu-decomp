/* unit_09C5BC20: 0x09C5BC20-0x09C5D078, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5BC20_game_sub.
 * Owns its jump tables at 0x09CF9980 (6 words) and 0x09CF9998 (14 words).
 */
#include "unk_nodes.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09C5BC20_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of a model: the entry selected by the byte at +0x20 of the
 * second argument (0x60-byte records from +0x60 of the first) gives a scale
 * vector, three angles, a mode and a key track; a per-kind block builds the
 * matrix (func_08861E9C or inline VFPU rotations), the colour (constant,
 * byte-based or keyframed through func_088522CC) and GE float24 values, then
 * the model is drawn. VFPU helpers as in unit_09C59438. Field and helper
 * names are hypotheses read from the code.
 * Optimized for speed. Matching notes: constant matrix orders go through the
 * `order` local (a3 then set before a0/a1); k = 1 before the entry pointer;
 * declaration order of the register locals searched (e, keys, k, mode,
 * order, matsel); statement order searched in case 6. The unit owns two
 * jump tables (jtbl_09CF9980_game_sub, 0x18 bytes, inner switch of kind 4;
 * jtbl_09CF9998_game_sub, 0x38 bytes, switch on the kind).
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
    char pad0[0x20];
    Vec v;
    char pad30[0x10];
    s16 h40;
    s16 h42;
    u16 h44;
    u16 h46;
    u16 h48;
    char pad4A[2];
    f32 f4C;
    u8 b50;
    u8 pad51;
    u8 b52;
    char pad53[0xD];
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
extern char D_09CE6788_game_sub[];
extern char D_09CE67A0_game_sub[];
extern char D_09CE67B8_game_sub[];
extern char D_09CE67D0_game_sub[];
extern char *D_09CE69E8_game_sub[];
extern char *D_09CE6AD8_game_sub[];

extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_08861D7C(char *arg0, char *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);
extern void func_08862354(Mtx *, char *);
extern void func_088629DC(char *, u16, u8, u8, u8);
extern void func_0886171C(char *, s32, char *, s32);
extern void func_09C5F588_game_sub(Obj *arg0, Mtx *m, V3 *pos);

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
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

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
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

static inline void rot_xyz(Mtx *m, f32 x, f32 y, f32 z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, z);
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09C5BC20_game_sub(Obj *arg0, Obj2 *arg1) {
    Col col;
    f32 fb;
    Mtx m;
    Vec scale;
    Vec rot;
    Ent *e;
    char *keys;
    u16 k;
    s16 mode;
    s32 order;
    u8 matsel;
    f32 x;
    f32 y;
    f32 z;
    f32 ratio;

    k = 1;
    e = &arg0->ent[arg1->idx];
    vec_scale(&scale, &e->v, e->f4C);
    matsel = k;
    switch (arg0->base.unk24) {
    case 0:
    case 10:
    case 11:
    case 12:
    case 13:
        if (e->h40 == 0) {
            mode = 7;
            vec_set(&rot, ANG(e->h44), ANG(e->h46), ANG(e->h48), 0.0f);
            fb = 0.046875f * e->h42;
            *D_089CC000 = (*(s32 *)&fb >> 8) | 0x4B000000;
            D_089CC000 += 1;
            col.w = -1;
            order = 6;
            matsel = 0;
        } else {
            mode = 0;
            k = 2;
            rot.z = ANG(e->h48);
            order = 3;
            switch (e->b50) {
            case 1:
                col.w = -1;
                break;
            case 2:
            default:
                col.w = 0x80FFFFFF;
                vec_scale(&scale, &scale, 0.8f);
                break;
            case 3:
                col.w = -1;
                vec_scale(&scale, &scale, 1.5f);
                break;
            }
        }
        func_08861E9C(&scale, &rot, &arg1->pos, order, &m);
        break;
    case 1:
        if (e->h40 == 0) {
            mode = 3;
            k = 2;
        } else {
            mode = 0xB;
        }
        rot.z = ANG(e->h48);
        order = 3;
        func_08861E9C(&scale, &rot, &arg1->pos, order, &m);
        col.w = (e->b52 << 24) | 0xFFFFFF;
        break;
    case 2:
        mode = 0xA;
        rot.z = ANG(e->h48);
        order = 3;
        func_08861E9C(&scale, &rot, &arg1->pos, order, &m);
        col.w = (e->b52 << 24) | 0xFFFFFF;
        break;
    case 3:
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        switch (e->h40) {
        case 0:
            keys = D_09CE6788_game_sub;
            mode = 2;
            rot.z = ANG(e->h48);
            order = 3;
            k = 2;
            break;
        case 1:
            mode = 3;
            k = 2;
            keys = D_09CE67A0_game_sub;
            order = 0;
            break;
        case 2:
            mode = 7;
            keys = D_09CE67B8_game_sub;
            rot.z = ANG(e->h48);
            order = 3;
            matsel = 0;
            fb = 0.0234375f * e->h42;
            *D_089CC000 = (*(s32 *)&fb >> 8) | 0x4B000000;
            D_089CC000 += 1;
            break;
        case 3:
            mode = 5;
            keys = D_09CE67D0_game_sub;
            rot.z = ANG(e->h48);
            order = 3;
            k = 2;
            break;
        }
        func_08861E9C(&scale, &rot, &arg1->pos, order, &m);
        func_088522CC(D_089CC438, keys, e->h42, &col);
        if (arg0->base.unk38 < 20) {
            ratio = arg0->base.unk38 / 20.0f;
            col.c.b3 = col.c.b3 * ratio;
        }
        break;
    case 4:
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        switch (e->h40) {
        case 0:
        case 1:
            mode = 1;
            mtx_identity(&m);
            rot_xyz(&m, ANG(e->h44), ANG(e->h46), 0.0f);
            func_09C5F588_game_sub(arg0, &m, &arg1->pos);
            m.m[0] *= e->v.x;
            m.m[1] *= e->v.x;
            m.m[2] *= e->v.x;
            m.m[4] *= e->v.y;
            m.m[5] *= e->v.y;
            m.m[6] *= e->v.y;
            m.m[8] *= e->v.z;
            m.m[9] *= e->v.z;
            m.m[10] *= e->v.z;
            matsel = 0;
            k = 2;
            z = arg1->pos.z;
            y = arg1->pos.y;
            x = arg1->pos.x;
            m.m[12] = x;
            m.m[13] = y;
            m.m[14] = z;
            break;
        case 2:
            mode = 2;
            rot.z = ANG(e->h48);
            k = 2;
            order = 3;
            func_08861E9C(&scale, &rot, &arg1->pos, order, &m);
            break;
        case 3:
            mode = 3;
            k = 2;
            func_08861E9C(&scale, &rot, &arg1->pos, 0, &m);
            break;
        case 4:
            mode = 4;
            rot.z = ANG(e->h48);
            k = 2;
            order = 3;
            func_08861E9C(&scale, &rot, &arg1->pos, order, &m);
            break;
        case 5:
            mode = 8;
            rot.y = ANG(e->h46);
            order = 2;
            func_08861E9C(&scale, &rot, &arg1->pos, order, &m);
            fb = 0.0234375f * e->h42;
            *D_089CC000 = (*(s32 *)&fb >> 8) | 0x4B000000;
            D_089CC000 += 1;
            matsel = 0;
            break;
        }
        keys = D_09CE69E8_game_sub[e->h40];
        if (keys == 0) {
            col.w = -1;
        } else {
            func_088522CC(D_089CC438, keys, e->h42, &col);
        }
        break;
    case 5:
        switch (e->h40) {
        case 0:
            mode = 5;
            rot.z = ANG(e->h48);
            order = 3;
            k = 2;
            break;
        case 1:
            mode = 3;
            order = 0;
            k = 2;
            func_08861E9C(&scale, &rot, &arg1->pos, 0, &m);
            break;
        }
        keys = D_09CE6AD8_game_sub[e->h40];
        if (keys == 0) {
            col.w = -1;
        } else {
            func_088522CC(D_089CC438, keys, e->h42, &col);
        }
        func_08861E9C(&scale, &rot, &arg1->pos, order, &m);
        break;
    case 6:
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        mode = 6;
        rot.z = ANG(e->h48);
        k = 2;
        matsel = 2;
        order = 3;
        col.w = -1;
        func_08861E9C(&scale, &rot, &arg1->pos, order, &m);
        break;
    case 7:
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        switch (e->h40) {
        case 0:
            mode = 6;
            rot.z = ANG(e->h48);
            order = 3;
            break;
        case 1:
            matsel = 2;
            mode = 4;
            order = 0;
            break;
        case 2:
            mode = 7;
            rot.y = ANG(e->h46);
            order = 2;
            matsel = 0;
            break;
        case 3:
            mode = 0;
            rot.y = ANG(e->h46);
            order = 2;
            matsel = 0;
            if (e->h42 > 0) {
                fb = 0.19f * (e->h42 - 1) / 7.0f;
                *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
                D_089CC000 += 1;
            }
            break;
        default:
            return;
        }
        col.w = (e->b52 << 24) | 0xFFFFFF;
        k = 2;
        func_08861E9C(&scale, &rot, &arg1->pos, order, &m);
        break;
    case 8:
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        switch (e->h40) {
        case 0:
            mode = 0;
            rot.x = ANG(e->h44);
            rot.y = ANG(e->h46);
            rot.z = ANG(e->h48);
            order = 6;
            matsel = 0;
            fb = 0.1875f * e->h42 / 10.0f;
            *D_089CC000 = (*(s32 *)&fb >> 8) | 0x4B000000;
            D_089CC000 += 1;
            break;
        default:
            k = 2;
            mode = 6;
            rot.z = ANG(e->h48);
            order = 3;
            fb = 0.25f;
            *D_089CC000 = (*(s32 *)&fb >> 8) | 0x4B000000;
            D_089CC000 += 1;
            break;
        }
        col.w = -1;
        func_08861E9C(&scale, &rot, &arg1->pos, order, &m);
        break;
    case 9:
        mode = 9;
        func_08861E9C(&scale, &rot, &arg1->pos, 0, &m);
        col.w = -1;
        matsel = 2;
        break;
    }
    switch (matsel) {
    case 1:
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        break;
    case 2:
        mul33(&m, &m, (char *)D_089CBBE4->unkCC0);
        break;
    }
    if (e->b50 != 0) {
        func_08861D7C(((char *)((char *)arg0->base.unk2C)), ((char *)((char *)arg0->base.unk30)), &m, mode, k, col);
    } else {
        func_088629DC(((char *)((char *)arg0->base.unk2C)), (u16)mode, col.c.b0, col.c.b1, col.c.b2);
        func_08862354(&m, ((char *)((char *)arg0->base.unk2C)) + 0x10);
        func_0886171C(((char *)((char *)arg0->base.unk2C)), 0, ((char *)((char *)arg0->base.unk30)), (u8)mode);
    }
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
}
