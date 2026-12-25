/* unit_09B89A78: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B89A78_game_task.
 */
#include "unk_stage.h"
#include "unk_nodes.h"
#include "unk_game.h"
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

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

struct Obj;

typedef struct Part {
    s32 w0;
    s32 flags;      /* 0x04 */
    char pad8[8];
    s32 w10;        /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    struct Obj *self; /* 0x30 */
    f32 draw[3];    /* 0x34 */
} Part;

typedef struct Obj {
    void *vtbl;
    struct Obj *next; /* 0x04 */
    struct Obj *prev; /* 0x08 */
    u8 bC;
    u8 kind;        /* 0x0D */
    u8 bE;
    u8 bF;
    char *owner;    /* 0x10 */
    u8 b14;
    u8 b15;
    char pad16[2];
    u16 id;         /* 0x18 */
    char pad1A[3];
    u8 b1D;
    char pad1E[8];
    u8 b26;
    char pad27[0xD];
    s32 w34;
    s32 w38;
    char pad3C[4];
    Vec pos;        /* 0x40 */
    Vec old;        /* 0x50 */
    char pad60[6];
    u16 h66;
    char pad68[0xF];
    u8 b77;
    f32 step[3];    /* 0x78 */
    Part *part;     /* 0x84 */
    char pad88[2];
    u8 b8A;
    u8 state;       /* 0x8B */
    char pad8C[4];
    s32 rx;         /* 0x90 */
    s32 ry;
    s32 rz;
    char pad9C[4];
    Vec vel;        /* 0xA0 */
    Vec acc;        /* 0xB0 */
    char padC0[2];
    s16 timer;      /* 0xC2 */
    s16 hC4;
    char padC6[0xA];
    u16 hD0;
    char padD2[0xE];
    u8 bE0;
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Unk09D19760 *D_09D19760;
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern f32 func_09B89FD8_game_task(f32);
extern f32 func_09B8A000_game_task(f32, f32);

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

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline u8 same_id(u16 id, Unk089CC438 *g) {
    return id == g->unk6AF0E;
}

/* Angle in 1/65536 turns to radians. */
#define RAD(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define TO_ANG(r) ((u16)(s32)(0.5f + 65536.0f * (r) / 6.2831855f))

void func_09B89A78_game_task(Obj *o, Part *part) {
    Mtx m;
    char *mdl;
    char *pal;
    s32 n;
    u32 ry;
    u32 rx;

    if (same_id(o->id, D_089CC438)) {
        switch (o->kind) {
        case 0:
            mdl = D_09A4F060->unk0->unk1D0;
            pal = D_09A4F060->unk0->unk70;
            mtx_scale(&m, 2.0f, 2.0f, 1.0f);
            switch (o->id) {
            case 0xC:
            case 0x4E:
                n = 4;
                break;
            case 0x19:
                n = 0xD;
                break;
            case 0xB0:
            case 0xB4:
                n = 4;
                break;
            case 0xB2:
            case 0xB6:
                n = 2;
                break;
            default:
                return;
            }
            ry = TO_ANG(func_09B8A000_game_task(o->vel.x, o->vel.z));
            rx = TO_ANG(-func_09B8A000_game_task(o->vel.y, func_09B89FD8_game_task(o->vel.x * o->vel.x + o->vel.z * o->vel.z)));
            rot_x(&m, RAD(rx));
            rot_y(&m, RAD(ry));
            break;
        case 1:
            mdl = (char *)&D_09D19760->unk19040[0];
            pal = (char *)&D_09D19760->unk19460[0];
            mtx_identity(&m);
            n = 0x85;
            break;
        case 4:
            mdl = D_09A4F060->unk0->unk1D0;
            pal = D_09A4F060->unk0->unk70;
            mtx_identity(&m);
            switch (o->id) {
            case 0xB:
            case 0x1E:
                n = 2;
                break;
            case 0x4D:
                n = 3;
                break;
            case 0x1C:
            case 0x50:
                n = 0x18;
                break;
            case 0x51:
                n = 3;
                break;
            default:
                return;
            }
            break;
        case 6:
            mdl = D_09A4F060->unk0->unk1D0;
            pal = D_09A4F060->unk0->unk70;
            mtx_scale(&m, 1.7f, 1.0f, 1.7f);
            switch (o->id) {
            case 0x5E:
            case 0x67:
            default:
                n = 4;
                break;
            case 0x64:
            case 0x6D:
                n = 7;
                break;
            }
            break;
        case 7:
            mtx_identity(&m);
            switch (o->id) {
            case 0x39:
            case 0x5A:
                n = 0x16;
                break;
            default:
                return;
            }
            break;
        default:
            return;
        }
        v3_set(&m.m[12], part->pos.x, part->pos.y, part->pos.z);
        func_08862354(&m, mdl + 0x10);
        func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)pal, (u8)n);
    }
}
