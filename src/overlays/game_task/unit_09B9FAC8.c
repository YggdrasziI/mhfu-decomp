/* unit_09B9FAC8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9FAC8_game_task.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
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
    s16 kind;
    char pad2[0x1E];
    Vec v;
    f32 s;
    f32 a;
    char pad38[2];
    u16 h3A;
    char pad3C[0x14];
} Part;

typedef struct Obj {
    char pad0[0x24];
    u8 kind;
    char pad25[7];
    char *mdl;
    char *unk30;
    char pad34[6];
    s16 h3A;
    char pad3C[4];
    u8 b40;
    char pad41[0x1F];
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
extern Unk09D19760 *D_09D19760;

extern void func_09C34320(Unk09D19760 *unused, Col *out);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08862354(Mtx *, char *);
extern void func_08861C7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s32 arg3, u8 arg4, u32 arg5);
extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s32 arg3, u8 arg4, Col arg5);

static inline void vec_scale(Vec *src, f32 s, Vec *dst) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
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

void func_09B9FAC8_game_task(Obj *o, Obj2 *a1) {
    Col col;
    Vec rot;
    Vec scale;
    Mtx m;
    Part *p;
    u8 k;
    s32 mode;

    p = &o->parts[a1->idx];
    k = 1;
    func_09C34320(D_09D19760, &col);
    switch (o->kind) {
    case 0:
    case 1:
        mode = 0x4A;
        vec_scale(&p->v, p->s, &scale);
        rot.z = ANG((u32)p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        GE_PUT(0xE7000001);
        break;
    }
    func_08862354(&m, o->mdl + 0x10);
    GE_PUT(0xDBFF0006);
    if ((u32)o->kind < 2) {
        col.c.b3 = (u32)(255.0f * p->a);
        func_08861D7C((UnkObj_A_50 *)o->mdl, (UnkObj_A_70 *)o->unk30, &m, mode, k, col);
    } else {
        func_08861C7C((UnkObj_A_50 *)o->mdl, (UnkObj_A_70 *)o->unk30, &m, mode, k, (u32)(255.0f * p->a));
    }
    GE_PUT(0xE7000000);
}
