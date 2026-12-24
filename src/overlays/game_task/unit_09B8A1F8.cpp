/* unit_09B8A1F8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8A1F8_game_task.
 */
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

typedef struct V3 {
    f32 x, y, z;
} V3;

struct Obj;
typedef void (Obj::*PMF)();

typedef struct Part {
    s32 w0;
    s32 flags;      /* 0x04 */
    char pad8[8];
    s32 w10;        /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    struct Obj *self; /* 0x30 */
    PMF draw;       /* 0x34 */
} Part;

typedef struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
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
    PMF step;       /* 0x78 */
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

extern "C" {

extern Unk089CC438 *D_089CC438;
extern s32 D_09C04E50_game_task[];
extern char D_09C04F78_game_task[];
extern V3 D_09C04FE8_game_task[];
extern V3 D_09C04FEC_game_task[];
extern V3 D_09C04FF0_game_task[];
extern f32 D_09C05058_game_task[];
extern f32 D_09C05080_game_task[];
extern f32 D_09C05090_game_task[];
extern f32 D_09C05094_game_task[];
extern f32 D_09C05098_game_task[];
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Part *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B671B8_game_task(Obj *);
extern void func_09B672F8_game_task(Obj *);
extern void func_09B67620_game_task(Obj *, s32, char *);
extern s32 func_09B67638_game_task(Obj *, s32);
extern void func_09B8B160_game_task(Obj *);
extern void func_09B8B288_game_task(Obj *, s16);

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_x(Vec *v, f32 a) {
    f32 *pa = &a;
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

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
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

/* Angle in 1/65536 turns to radians. */
#define RAD(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

static inline void set_draw(Part *p, Obj *o) {
    PMF pm = &Obj::v2;

    if (o != 0 && pm) {
        p->self = o;
        p->draw = pm;
    }
}

static inline void set_step(Obj *o) {
    PMF pm = &Obj::v7;

    if (pm) {
        o->step = pm;
    }
}

void func_09B8A1F8_game_task(Obj *o) {
    if (o->kind == 4 || o->kind == 6) {
        func_09B67638_game_task(o, 0);
    } else {
        func_09B67638_game_task(o, 0x400);
    }
    o->hC4 = 0;
    func_09B67620_game_task(o, o->kind + 1, D_09C04F78_game_task);
    switch (o->kind) {
    case 2:
    case 8:
        o->w34 = D_09C04E50_game_task[o->b26 + o->state];
        o->w38 = 0;
        break;
    default:
        o->w34 = D_09C04E50_game_task[o->b26];
        o->w38 = 0;
        break;
    }
    vec_copy(&o->pos, &o->old);
    o->vel.x = D_09C04FE8_game_task[o->kind].x;
    o->vel.y = D_09C04FEC_game_task[o->kind].x;
    o->vel.z = D_09C04FF0_game_task[o->kind].x;
    o->acc.x = 0.0f;
    o->acc.y = D_09C05058_game_task[o->kind];
    o->acc.z = 0.0f;
    switch (o->kind) {
    case 4:
        o->vel.x += D_09C05090_game_task[o->state & 3];
        o->vel.y += D_09C05094_game_task[o->state & 3];
        o->vel.z += D_09C05098_game_task[o->state & 3];
        break;
    case 1:
        o->vel.x += D_09C05080_game_task[o->hD0 & 3];
        o->vel.y += 0.4f * D_09C05080_game_task[(o->hD0 >> 2) & 3];
        o->vel.z += D_09C05080_game_task[(o->hD0 >> 4) & 3];
        o->acc.y += 0.2f * D_09C05080_game_task[(o->hD0 >> 6) & 3];
        break;
    }
    vec_rot_x(&o->vel, RAD(o->rx));
    vec_rot_y(&o->vel, RAD(o->ry));
    func_09B8B288_game_task(o, 0);
    switch (o->kind) {
    case 0:
    case 1:
    case 4:
    case 6:
    case 7:
    default:
        o->part = func_09B66C68_game_task(D_09C18FD0_game_task);
        if (o->part != 0) {
            o->part->w10 = -1;
            set_draw(o->part, o);
            vec_copy(&o->pos, &o->part->pos);
            if (o->kind != 1 && o->kind != 0) {
                o->part->flags &= ~4;
            }
            if (o->kind == 4) {
                if (o->id == cur_id((char *)D_089CC438)) {
                    func_09B8B160_game_task(o);
                }
            }
        } else {
            func_09B672F8_game_task(o);
            return;
        }
        break;
    case 2:
    case 3:
    case 5:
        o->part = 0;
        break;
    }
    if (o->kind == 6) {
        o->bE0 = 7;
    } else {
        o->bE0 = 5;
    }
    func_09B671B8_game_task(o);
    set_step(o);
}

}
