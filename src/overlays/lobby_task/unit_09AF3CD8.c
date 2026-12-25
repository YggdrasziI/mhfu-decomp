/* unit_09AF3CD8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF3CD8_lobby_task.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Col {
    u8 r, g, b, a;
} Col;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    Vec pos;
    char pad20[4];
    u8 kind;
    char pad25[3];
    u8 step;
    char pad29[2];
    u8 b2B;
    char *mdl;
    char *tex;
    char pad34[4];
    s16 h38;
    s16 h3A;
    char pad3C[8];
    char *node;
    u32 flags;
    char pad4C[12];
    char pad58[8];
    s16 part;
    u16 life;
    char pad64[12];
    Vec base;
    Vec speed;
    Vec turn;
    Vec ang;
    Vec scale;
    char *scaleKeys;
    char *colKeys;
} Obj;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_08862354(Mtx *, char *);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_09C34320(Unk09D19760 *, Col *);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_z(Mtx *m, f32 a) {
    f32 *pa = &a;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mtx_rot_z(Mtx *m, f32 a) {
    mtx_identity(m);
    rot_z(m, a);
}

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

static inline void mtx_trans(Mtx *m, f32 x, f32 y, f32 z) {
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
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
        sv.s S001, 0x4(dst)
        sv.s S002, 0x8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

void func_09AF3CD8_lobby_task(Obj *o) {
    Col col;
    Col tint;
    Mtx m;
    Mtx rot;
    u32 *dl;

    *D_089CC000 = 0xDBFF0006;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xE7000001;
    D_089CC000++;
    mtx_scale(&m, o->scale.x, o->scale.y, o->scale.z);
    mtx_rot_z(&rot, o->ang.z);
    mul33(&m, &rot, &m);
    mtx_trans(&m, o->pos.x, o->pos.y, o->pos.z);
    mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
    func_08862354(&m, o->mdl + 0x10);
    if (o->colKeys != 0) {
        func_088522CC(D_089CC438, o->colKeys, o->h38, &col);
        if (o->kind == 4) {
            func_09C34320(D_09D19760, &tint);
            col.r = tint.r;
            col.g = tint.g;
            col.b = tint.b;
        }
        func_08862BB8((UnkObj_A_50 *)o->mdl, o->part, col.a);
        func_088629DC((UnkObj_A_50 *)o->mdl, o->part, col.r, col.g, col.b);
    } else {
        func_08862BB8((UnkObj_A_50 *)o->mdl, o->part, 0xFF);
        func_088629DC((UnkObj_A_50 *)o->mdl, o->part, 0xFF, 0xFF, 0xFF);
    }
    if (o->kind < 4) {
        func_08862D34((UnkObj_A_50 *)o->mdl, o->part, 2);
    } else {
        func_08862D34((UnkObj_A_50 *)o->mdl, o->part, 1);
    }
    func_0886171C((UnkObj_A_50 *)o->mdl, 0, (UnkObj_A_70 *)o->tex, (u8)o->part);
    *D_089CC000 = 0xE7000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDBFF8007;
    D_089CC000++;
}
