/* unit_09B99A60: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B99A60_game_task.
 */
#include "unk_main.h"
#include "unk_game.h"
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
extern Unk089CC438 *D_089CC438;
extern f32 func_088526B4(Unk089CC438 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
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

void func_09B99A60_game_task(Obj *o, Ent *e)
{
    Vec v;
    Owner *p = o->own;

    vec_copy(&o->v40, &e->pos);
    switch (e->b0) {
    case 0:
        break;
    case 1:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = p->f228 * (f32)((RND() & 0x1FF) - 0x100);
        vec_rot_y(&v, RAD(o->w94));
        e->pos.x += v.x;
        e->pos.z += v.z;
        e->h52 = RND();
        e->h58 = -(RND() & 0x3FF);
        break;
    case 2:
        v.x = p->f220 * (f32)((RND() & 0x1FF) - 0x100);
        v.y = p->f224 * (f32)((RND() & 0x1FF) - 0x100);
        v.z = 2000.0f + p->f228 * (f32)((RND() & 0x1FF) - 0x100);
        vec_rot_y(&v, RAD(o->w94));
        vec_add(&e->pos, &e->pos, &v);
        e->h52 = RND();
        e->h58 = ANG((20.0f + 20.0f * func_088526B4(D_089CC438)) / 30.0f);
        if (e->h52 & 1) {
            e->h58 = -e->h58;
        }
        break;
    case 3:
    case 4:
        v.x = p->f220 * (f32)((RND() & 0x3FF) - 0x200);
        v.y = p->f224 * (f32)((RND() & 0x3FF) - 0x200);
        v.z = 2000.0f + p->f228 * (f32)((RND() & 0x3FF) - 0x200);
        vec_rot_y(&v, RAD(o->w94));
        vec_add(&e->pos, &e->pos, &v);
        e->f40 = p->f220 * (1.0f + func_088526B4(D_089CC438));
        e->h4E = RND();
        e->h50 = RND();
        e->h52 = RND();
        break;
    }
}
