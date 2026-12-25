/* unit_09CA8318: 0x09CA8318-0x09CA8E60, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA8318_game_sub.
 */
#include "unk_nodes.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09CA8318_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of an effect model by the object's kind byte (+0x24) and
 * the part index byte (+0x20) of the second argument: builds a matrix with
 * func_08861E9C from a per-part record (records of 0x30 bytes from +0xB0)
 * and draws it with func_08861D7C. Names are hypotheses read from the code.
 * Optimized for speed. Matching notes: k is u16 (keeps the hoisted 1 of
 * the idx == 1 test apart); case 0 rot.y as if/else, not a ternary; case 4
 * table test written `rec->b0 > D[idx]` (slt at); case 6 passes mode
 * assigned 0x4A; case 2/3 scale stores after the angle.
 * Owns three jump tables: jtbl_09CFB0E0_game_sub (8 words),
 * jtbl_09CFB100_game_sub (11 words), jtbl_09CFB130_game_sub (7 words).
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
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

typedef struct Rec {
    s8 b0;
    s8 b1;
    s16 h2;
    char pad4[2];
    s16 h6;
    char pad8[4];
    Col c;
    char pad10[0x10];
    Vec v;
} Rec;

typedef struct Sub {
    Mtx m;
    f32 f40;
    char pad44[0xC];
    Rec rec[11];
    char pad260[0x13];
    u8 b273;
    s32 i274[4];
} Sub;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x8];
    Sub sub;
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
extern s16 D_09CF6110_game_sub[];
extern char *D_09CF6118_game_sub[];
extern char *D_09CF6128_game_sub[];
extern s8 D_09CF63F0_game_sub[];

extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_08852834(Unk089CC438 *arg0, Mtx *m, V3 *pos);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(char *arg0, char *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);
extern void func_08862354(Mtx *, char *);
extern void func_088629DC(char *, u16, u8, u8, u8);
extern void func_08862800(char *, u16, u8, u8, u8);
extern void func_0886171C(char *, s32, char *, s32);
extern u8 func_08865BAC(UnkObj_A *);

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09CA8318_game_sub(Obj *o, Obj2 *arg1) {
    f32 fa;
    f32 fb;
    Col col;
    Vec scale;
    Vec rot;
    Mtx m;
    Sub *sub;
    Rec *rec;
    u8 idx;
    u16 k;
    char *keys2;
    s16 mode;
    char *keys;
    f32 lim;

    idx = arg1->idx;
    sub = &o->sub;
    rec = &sub->rec[idx];
    k = 1;
    switch (o->base.unk24) {
    case 0:
        keys = D_09CF6118_game_sub[idx];
        rot.x = 0.0f;
        keys2 = D_09CF6128_game_sub[idx];
        mode = D_09CF6110_game_sub[idx];
        if (idx == 1) {
            rot.y = 0.5462889f;
        } else {
            rot.y = 0.0f;
        }
        rot.z = 0.0f;
        func_08852114(D_089CC438, (f32)o->base.unk38, keys, &scale);
        vec_scale(&scale, &scale, sub->f40);
        func_08861E9C(&scale, &rot, &arg1->pos, 6, &m);
        if (arg1->idx == 1) {
            mul33(&m, &m, &sub->m);
            func_08852834(D_089CC438, &m, &arg1->pos);
        } else {
            mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
        }
        func_088522CC(D_089CC438, keys2, o->base.unk38, &col);
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        func_08861D7C(((char *)((char *)o->base.unk2C)), ((char *)((char *)o->base.unk30)), &m, mode, 2, col);
        break;
    case 1:
        switch (idx) {
        case 0:
        case 1:
        case 2:
            lim = 30.0f;
            mode = 0x4A;
            rot.z = ANG(rec->h6);
            break;
        case 3:
        case 4:
        case 5:
        case 9:
            rot.z = 0.0f;
            mode = 0x4E;
            lim = 25.0f;
            k = 2;
            break;
        case 6:
        case 7:
        case 8:
        case 10:
            lim = 3.0f;
            mode = 0x5E;
            k = 2;
            rot.z = ANG(rec->h6);
            break;
        }
        if (rec->b0 < 0) {
            break;
        }
        if (!((f32)rec->b0 <= lim)) {
            break;
        }
        rot.x = 0.0f;
        rot.y = 0.0f;
        if (arg1->idx >= 3 && arg1->idx < 11) {
            fa = 0.25f * (rec->b1 & 3);
            fb = 0.25f * (rec->b1 / 4);
            *D_089CC000 = (*(u32 *)&fa >> 8) | 0x4A000000;
            D_089CC000 += 1;
            *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
            D_089CC000 += 1;
        }
        func_08861E9C(&rec->v, &rot, &arg1->pos, 6, &m);
        mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        func_08861D7C(((char *)((char *)o->base.unk2C)), ((char *)((char *)o->base.unk30)), &m, mode, k, rec->c);
        break;
    case 2:
    case 3:
        if (o->base.unk24 == 3) {
            rot.y = 0.0f;
            rot.x = 1.5707964f;
        } else {
            rot.x = 0.0f;
            rot.y = 1.5707964f;
        }
        rot.z = ANG(sub->i274[arg1->idx]);
        scale.x = 1.0f;
        scale.y = 1.0f;
        scale.z = 1.0f;
        func_08861E9C(&scale, &rot, &arg1->pos, 6, &m);
        func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
        func_088629DC(((char *)((char *)o->base.unk2C)), 0x97, 0xFF, 0xFF, 0xFF);
        func_08862800(((char *)((char *)o->base.unk2C)), 0x97, 0xFF, 0xFF, 0xFF);
        func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), 0x97);
        break;
    case 4:
        if (rec->b0 < 0) {
            break;
        }
        if (rec->b0 > D_09CF63F0_game_sub[idx]) {
            break;
        }
        switch (idx) {
        case 0:
            rot.x = -0.08726647f;
            rot.z = 0.0f;
            mode = 0x11;
            k = 2;
            rot.y = 0.5462881f;
            break;
        case 1:
            rot.x = 0.0f;
            rot.y = 0.0f;
            rot.z = 0.0f;
            mode = 0x51;
            k = 2;
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            rot.x = 0.0f;
            rot.y = 0.0f;
            mode = 0x4A;
            rot.z = ANG(rec->h6);
            break;
        case 6:
        case 7:
            rot.x = 0.0f;
            rot.y = 0.0f;
            mode = 0x5E;
            k = 2;
            rot.z = ANG(rec->h6);
            break;
        }
        func_08861E9C(&rec->v, &rot, &arg1->pos, 6, &m);
        if (arg1->idx == 0) {
            mul33(&m, &m, &sub->m);
            func_08852834(D_089CC438, &m, &arg1->pos);
        } else {
            mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
        }
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        func_08861D7C(((char *)((char *)o->base.unk2C)), ((char *)((char *)o->base.unk30)), &m, mode, k, rec->c);
        break;
    case 5:
        if ((u8)func_08865BAC((UnkObj_A *)((char *)((char *)o->base.unkC))) == 0) {
            return;
        }
        switch (arg1->idx) {
        case 0:
        case 1:
            rot.x = 0.0f;
            rot.y = 0.0f;
            mode = 0x3E;
            rot.z = ANG(rec->h6);
            break;
        case 2:
            rot.x = 0.0f;
            rot.y = 0.0f;
            mode = 0x3E;
            rot.z = ANG(rec->h6);
            break;
        case 3:
            rot.x = 0.0f;
            rot.y = 0.0f;
            rot.z = ANG(rec->h6);
            mode = rec->h2;
            break;
        }
        if (sub->b273 == 0) {
            k = 2;
        }
        func_08861E9C(&rec->v, &rot, &arg1->pos, 6, &m);
        mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        func_08861D7C(((char *)((char *)o->base.unk2C)), ((char *)((char *)o->base.unk30)), &m, mode, k, rec->c);
        break;
    case 6:
        if (rec->b0 < 0 || rec->b0 >= 16) {
            break;
        }
        rot.x = 0.0f;
        rot.y = 0.0f;
        mode = 0x4A;
        rot.z = ANG(rec->h6);
        func_08861E9C(&rec->v, &rot, &arg1->pos, 6, &m);
        mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        func_08861D7C(((char *)((char *)o->base.unk2C)), ((char *)((char *)o->base.unk30)), &m, mode, k, rec->c);
        break;
    }
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}
