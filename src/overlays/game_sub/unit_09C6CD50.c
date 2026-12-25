/* unit_09C6CD50: 0x09C6CD50-0x09C6D5C4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6CD50_game_sub.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09C6CD50_game_sub (game_sub.ovl, ULES01213) */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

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

typedef struct Part {
    char pad0[0x28];
    f32 f28;
    char pad2C[4];
    u8 b30;
    char pad31;
    s16 h32;
    char pad34[2];
    u16 h36;
    char pad38[8];
} Part;

typedef struct Obj {
    char pad0[0x2A];
    u8 b2A;
    char pad2B;
    char *mdl;
    char *unk30;
    char pad34[0x2C];
    Part parts[6];
    char pad1E0[0x20];
    u16 h200;
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    f32 x, y, z;
    char pad1C[4];
    u8 idx;
} Obj2;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760_game_sub;
extern f32 D_09CE9D20_game_sub[];
extern u8 D_09CE9E48_game_sub[];
extern u8 D_09CE9E49_game_sub[];
extern u8 D_09CE9E4A_game_sub[];

extern void func_088144B4(Unk089CBBE4 *arg0, Mtx *arg1, float, float, float, float);
extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s32 arg3, u16 arg4, Col arg5);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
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

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09C6CD50_game_sub(Obj *o, Obj2 *arg1) {
    f32 fb;
    Col col;
    Mtx m;
    Mtx proj;
    Part *part;
    s32 mode;
    f32 s;
    Unk089CBBE4 *cam;
    Unk089CC438 *g;
    f32 x, y, z;

    g = D_089CC438;
    if (o->h200 != g->unk6AF0E) {
        return;
    }
    part = &o->parts[arg1->idx];
    if (part->h32 == 0) {
        s = 1.2f * D_089CBBE4->unk0;
        mtx_scale(&m, s, s, s);
        col.c.b3 = D_09D19760_game_sub->unk1;
        fb = (1.0f / 2048.0f) * (f32)(u32)part->b30;
        *D_089CC000 = (*(s32 *)&fb >> 8) | 0x4A000000;
        D_089CC000++;
        mode = 0x43;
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
    } else {
        s = D_09CE9D20_game_sub[arg1->idx];
        mtx_scale(&m, s, s, s);
        rot_z(&m, ANG((u32)part->h36));
        col.c.b3 = (u32)(255.0f * part->f28);
        mode = 0x4D;
    }
    z = arg1->z;
    y = arg1->y;
    x = arg1->x;
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    mul33(&m, &m, (char *)D_089CBBE4->unkC80);
    col.c.b0 = D_09CE9E48_game_sub[o->b2A * 4];
    col.c.b1 = D_09CE9E49_game_sub[o->b2A * 4];
    col.c.b2 = D_09CE9E4A_game_sub[o->b2A * 4];
    func_08861D7C((UnkObj_A_50 *)o->mdl, (UnkObj_A_70 *)o->unk30, &m, mode, 1, col);
    D_09D19760_game_sub->unk0 = 0;
    if (part->h32 == 0) {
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
    *D_089CC000 = 0x4A000000;
    D_089CC000++;
}
