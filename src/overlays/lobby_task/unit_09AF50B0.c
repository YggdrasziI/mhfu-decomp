/* unit_09AF50B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF50B0_lobby_task.
 */
#include "unk_model.h"
#include "unk_camera.h"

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
    u16 part;
    u16 life;
    char pad64[12];
    Vec base;
    Vec speed;
    Vec scale;
    Mtx mtx;
} Obj;

extern Unk089CBBE4 *D_089CBBE4;
extern void func_08862354(Mtx *, char *);
extern void func_08862BB8(UnkObj_A_50 *, s32, u8);
extern void func_088629DC(UnkObj_A_50 *, s32, u8, u8, u8);
extern void func_08862800(UnkObj_A_50 *, s32, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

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

void func_09AF50B0_lobby_task(Obj *o) {
    Mtx m;

    mtx_scale(&m, o->scale.x, o->scale.y, o->scale.z);
    mtx_trans(&m, o->pos.x, o->pos.y, o->pos.z);
    mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
    func_08862354(&m, o->mdl + 0x10);
    func_08862BB8((UnkObj_A_50 *)o->mdl, o->part, 0xFF);
    func_088629DC((UnkObj_A_50 *)o->mdl, o->part, 0xFF, 0xFF, 0xFF);
    func_08862800((UnkObj_A_50 *)o->mdl, o->part, 0xFF, 0xFF, 0xFF);
    func_0886171C((UnkObj_A_50 *)o->mdl, 0, (UnkObj_A_70 *)o->tex, (u8)o->part);
}
