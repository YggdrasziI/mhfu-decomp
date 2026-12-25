/* unit_09AFC4D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFC4D8_lobby_task.
 */

#include "unk_model.h"
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Obj {
    char pad0[0x2C];
    char *mdl;
    char *anim;
    char pad34[5];
    u8 alpha;
    char pad3A[4];
    s16 mode;
    Vec pos;
    Vec scale;
} Obj;

extern s32 *D_089CC000;
extern void func_08862354(Mtx *, char *);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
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

void func_09AFC4D8_lobby_task(Obj *o) {
    Mtx m;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    mtx_scale(&m, o->scale.x, o->scale.y, o->scale.z);
    mtx_trans(&m, o->pos.x, o->pos.y, o->pos.z);
    func_08862354(&m, o->mdl + 0x10);
    func_08862D34((UnkObj_A_50 *)o->mdl, o->mode, 2);
    func_08862BB8((UnkObj_A_50 *)o->mdl, o->mode, o->alpha);
    func_088629DC((UnkObj_A_50 *)o->mdl, o->mode, 0xFF, 0xFF, 0xFF);
    func_0886171C((UnkObj_A_50 *)o->mdl, 0, (UnkObj_A_70 *)o->anim, (u8)o->mode);
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}
