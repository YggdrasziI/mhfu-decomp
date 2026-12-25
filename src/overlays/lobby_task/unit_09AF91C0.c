/* unit_09AF91C0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF91C0_lobby_task.
 * Draws the effect: projection set by GE words, frame, letters, pieces.
 */
#include "unk_model.h"
#include "unk_camera.h"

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

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Row {
    u16 anim;
    s16 dist;
    s16 x;
    s16 y;
    u8 start;
    u8 kind;
} Row;

typedef struct Ent {
    u8 state;
    u16 start;
    f32 scale;
    f32 ang;
    f32 step;
    Vec pos;
} Ent;

typedef struct Ent2 {
    u8 state;
    u16 time;
    f32 ang;
    f32 step;
    f32 x;
    f32 y;
    char pad14[0xC];
    Vec pos;
} Ent2;

typedef struct Obj {
    char pad0[4];
    s32 flags;
    char pad8[0x24];
    char *mdl;
    char *unk30;
    u8 state;
    f32 alpha;
    char pad3C[4];
    Ent ent[12];
    Ent2 ent2[20];
    u16 time;
    char pad582[0xE];
    Vec pos;
} Obj;

typedef struct Frame {
    s16 x, y, rx, ry;
} Frame;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Frame D_09B0DBF0_lobby_task[4];
extern Row D_09B0DC10_lobby_task[12];
extern void func_088144B4(Unk089CBBE4 *, Mtx *, float, float, float, float);
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862BB8(UnkObj_A_50 *, s32, u32);
extern void func_08862800(UnkObj_A_50 *, s32, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, s32, u8, u8, u8);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);

static inline void mtx_copy(Mtx *dst, Mtx *src) {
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

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(Mtx *m, f32 ang) {
    f32 *pa = &ang;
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

static inline void rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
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

static inline void rot_z(Mtx *m, f32 ang) {
    f32 *pa = &ang;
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

static inline void rot_zq(Mtx *m, f32 ang) {
    f32 *pa = &ang;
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

static inline void mtx_rot(Mtx *m, f32 x, f32 y, f32 z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, z);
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

static inline void mtx_trans(Mtx *d, f32 x, f32 y, f32 z) {
    d->m[12] = x;
    d->m[13] = y;
    d->m[14] = z;
}

#define DEG(x) (6.2831855f * ((f32)(x) / 360.0f))

void func_09AF91C0_lobby_task(Obj *o) {
    Mtx proj;
    Mtx m;
    Mtx l;
    Unk089CBBE4 *cam;
    f32 fb;
    s32 n;
    s16 i;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    *D_089CC000 = 0xE7000001;
    D_089CC000++;
    func_088144B4(D_089CBBE4, &proj, 0.87266469f, D_089CBBE4->unk8, D_089CBBE4->unk0, D_089CBBE4->unk4);
    *D_089CC000 = 0x3E000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[0] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[1] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[2] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[3] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[4] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[5] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[6] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[7] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[8] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[9] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[10] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[11] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[12] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[13] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[14] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[15] >> 8) | 0x3F000000;
    D_089CC000++;
    fb = 0.99f;
    n = 0x2D;
    if (o->state == 1) {
        for (i = 0; i < 4; i++) {
            s32 k;

            mtx_copy(&m, (Mtx *)D_089CBBE4->unkC80);
            mtx_identity(&l);
            l.m[0] = 17.5f;
            l.m[5] = 10.0f;
            l.m[10] = 1.0f;
            mtx_rot(&l, DEG(D_09B0DBF0_lobby_task[i].rx), DEG(D_09B0DBF0_lobby_task[i].ry), 0.0f);
            mul33(&m, &l, &m);
            mtx_trans(&m, o->pos.x + D_09B0DBF0_lobby_task[i].x, o->pos.y + D_09B0DBF0_lobby_task[i].y, -1000.0f + o->pos.z);
            func_08862354(&m, o->mdl + 0x10);
            k = (u16)n;
            func_08862D34((UnkObj_A_50 *)o->mdl, k, 2);
            func_08862BB8((UnkObj_A_50 *)o->mdl, k, (u32)(255.0f * o->alpha));
            func_08862800((UnkObj_A_50 *)o->mdl, k, 0xFF, 0xFF, 0xFF);
            func_088629DC((UnkObj_A_50 *)o->mdl, k, 0xFF, 0xFF, 0xFF);
            *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4A000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
            D_089CC000++;
            func_0886171C((UnkObj_A_50 *)o->mdl, 0, (UnkObj_A_70 *)o->unk30, (u8)n);
        }
    }
    fb = 1.0f;
    *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4A000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
    D_089CC000++;
    *D_089CC000 = 0xDE000001;
    D_089CC000++;
    for (i = 0; i < 12; i++) {
        if (o->ent[i].state == 1) {
            f32 s;

            mtx_copy(&m, (Mtx *)D_089CBBE4->unkC80);
            s = o->ent[i].scale;
            mtx_identity(&l);
            l.m[0] = s;
            l.m[5] = s;
            l.m[10] = s;
            rot_zq(&l, o->ent[i].ang);
            mul33(&m, &l, &m);
            mtx_trans(&m, o->ent[i].pos.x, o->ent[i].pos.y, o->ent[i].pos.z);
            func_08862354(&m, o->mdl + 0x10);
            func_08862BB8((UnkObj_A_50 *)o->mdl, D_09B0DC10_lobby_task[i].anim, 0xFF);
            func_08862800((UnkObj_A_50 *)o->mdl, D_09B0DC10_lobby_task[i].anim, 0xFF, 0xFF, 0xFF);
            func_088629DC((UnkObj_A_50 *)o->mdl, D_09B0DC10_lobby_task[i].anim, 0xFF, 0xFF, 0xFF);
            func_0886171C((UnkObj_A_50 *)o->mdl, 0, (UnkObj_A_70 *)o->unk30, (u8)D_09B0DC10_lobby_task[i].anim);
        }
    }
    n = 0x2C;
    for (i = 0; i < 20; i++) {
        if (o->ent2[i].state == 1) {
            s32 k;

            mtx_copy(&m, (Mtx *)D_089CBBE4->unkC80);
            rot_zq(&m, o->ent2[i].ang);
            mtx_trans(&m, o->ent2[i].pos.x, o->ent2[i].pos.y, o->ent2[i].pos.z);
            func_08862354(&m, o->mdl + 0x10);
            k = (u16)n;
            func_08862BB8((UnkObj_A_50 *)o->mdl, k, 0xFF);
            func_08862800((UnkObj_A_50 *)o->mdl, k, 0xFF, 0xFF, 0xFF);
            func_088629DC((UnkObj_A_50 *)o->mdl, k, 0xFF, 0xFF, 0xFF);
            func_0886171C((UnkObj_A_50 *)o->mdl, 0, (UnkObj_A_70 *)o->unk30, (u8)n);
        }
    }
    *D_089CC000 = 0xE7000000;
    D_089CC000++;
    *D_089CC000 = 0xDE000005;
    D_089CC000++;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
    cam = D_089CBBE4;
    *D_089CC000 = 0x3E000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[0] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[1] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[2] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[3] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[4] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[5] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[6] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[7] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[8] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[9] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[10] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[11] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[12] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[13] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[14] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[15] >> 8) | 0x3F000000;
    D_089CC000++;
}
