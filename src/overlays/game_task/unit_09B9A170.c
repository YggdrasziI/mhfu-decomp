/* unit_09B9A170: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9A170_game_task.
 */
#include "unk_main.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef struct Ent {
    u8 b0;
    u8 b1;
    char pad2[0x10 - 0x2];
    Vec pos;            /* 0x10 */
    char pad20[0x40 - 0x20];
    f32 f40;
    char pad44[0x48 - 0x44];
    f32 f48;
    char pad4C[0x4E - 0x4C];
    u16 h4E;
    u16 h50;
    u16 h52;
    char pad54[0x58 - 0x54];
    s16 h58;
    char pad5A;
    u8 b5B;
} Ent;

typedef struct Owner {
    char pad0[0x1E8];
    u8 type;            /* 0x1E8 */
    char pad1E9[0x220 - 0x1E9];
    f32 f220;
    f32 f224;
    f32 f228;
} Owner;

typedef struct Obj {
    char pad0[0xD];
    u8 kind;            /* 0x0D */
    char padE[0x10 - 0xE];
    Owner *own;         /* 0x10 */
    char pad14[0x40 - 0x14];
    Vec v40;
    Vec v50;
    char pad60[0x8B - 0x60];
    u8 b8B;
    char pad8C[0x90 - 0x8C];
    s32 w90;
    s32 w94;
} Obj;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern s16 D_09C09700_game_task[];

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_x(Vec *v, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline void vec_rot_y(Vec *v, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

#define RAD(a) (6.2831855f * ((360.0f * (f32)(a) / 65536.0f) / 360.0f))

#define ANG(deg) ((s32)(0.5f + 65536.0f * (deg) / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

void func_09B9A170_game_task(Obj *o, Ent *e, s32 far)
{
    Vec v;
    Owner *p = o->own;

    vec_copy(&o->v50, &e->pos);
    switch (e->b0) {
    case 0:
        e->f40 = 1.0f - 0.1f * (o->own->f220 / D_09BB89B0_game_task[o->own->type].unk40[0]);
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        e->f40 = 1.5f * p->f220;
        v.x = p->f220 * (f32)((RND() & 0xFF) - 0x80);
        v.y = p->f224 * (f32)((RND() & 0xFF) - 0x80);
        if (far == 0) {
            v.z = 900.0f + p->f228 * (f32)((RND() & 0xFF) - 0x80);
        } else {
            v.z = 1800.0f + p->f228 * (f32)((RND() & 0xFF) - 0x80);
        }
        vec_rot_x(&v, RAD(o->w90));
        vec_rot_y(&v, RAD(o->w94));
        e->pos.x += v.x;
        e->pos.y += v.y;
        e->pos.z += v.z;
        e->h52 = RND();
        e->h58 = ANG(15.0f / (f32)D_09C09700_game_task[e->b0]);
        if (RND() & 1) {
            e->h58 = -e->h58;
        }
        e->f48 = 2.0f;
        break;
    }
}
