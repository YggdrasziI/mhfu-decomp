/* unit_09C852C0: 0x09C852C0-0x09C85564, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C852C0_game_sub.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Part {
    char pad0[0x30];
    f32 s;
    char pad34[0x36 - 0x34];
    u16 h36;
    u16 h38;
    u16 h3A;
} Part;

typedef struct Obj {
    char pad0[0x24];
    u8 kind;
    char pad25[0x60 - 0x25];
    Part part;
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    V3 pos;
} Obj2;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09D19760 *D_09D19760_game_sub;

extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08862354(Mtx *, char *);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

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

void func_09C852C0_game_sub(Obj *o, Obj2 *a1) {
    Mtx m;
    Vec rot;
    Vec scale;
    f32 sc;
    char *mdl;
    UnkObj_A_70 *tex;
    Part *p;

    mdl = (char *)&D_09D19760_game_sub->unk19040[0];
    tex = &D_09D19760_game_sub->unk19460[0];
    p = &o->part;
    rot.x = ANG((u32)p->h36);
    rot.y = ANG((u32)p->h38);
    rot.z = ANG((u32)p->h3A);
    sc = p->s;
    scale.x = sc;
    scale.y = sc;
    scale.z = sc;
    func_08861E9C(&scale, &rot, &a1->pos, 6, &m);
    mul33(&m, &m, (char *)D_089CBBE4->unkC80);
    switch (o->kind) {
    case 8:
        func_088629DC((UnkObj_A_50 *)mdl, 0x49, 0xFF, 0xFF, 0xFF);
        break;
    case 0x22:
        func_088629DC((UnkObj_A_50 *)mdl, 0x49, 0xC0, 0x80, 0x80);
        break;
    }
    GE_PUT(0xDBFF0006);
    func_08862354(&m, mdl + 0x10);
    func_0886171C((UnkObj_A_50 *)mdl, 0, tex, 0x49);
    GE_PUT(0xDBFF8007);
}
