/* unit_09B6B8D8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6B8D8_game_task.
 * Owns the pointer(s) to member at 0x09BFE0C0, 0x09BFE0D0 and 0x09BFE0E0 (virtual, +0x28).
 */
#include "unk_ground.h"
#include "unk_sound.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct Obj;
typedef void (Obj::*PMF)();

struct Part {
    s32 w0;
    s32 flags;      /* 0x04 */
    char pad8[8];
    s32 w10;        /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    Obj *self;      /* 0x30 */
    PMF draw;       /* 0x34 */
};

struct Ent {
    s16 idx;        /* 0x00 */
    Part *part;     /* 0x04 */
    s16 h8;
    s16 hA;
    s16 hC;
};

struct Obj {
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
    char pad4[9];
    u8 kind;        /* 0x0D */
    char padE;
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
    u8 b3C;
    char pad3D[3];
    Vec pos;        /* 0x40 */
    Vec old;        /* 0x50 */
    char pad60[6];
    u16 h66;
    char *target;   /* 0x68 */
    char pad6C[0xC];
    PMF step;       /* 0x78 */
    Part *part;     /* 0x84 */
    char pad88;
    u8 b89;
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
    s16 life;       /* 0xC4 */
    char padC6[0xA];
    u16 hD0;
    char padD2[0xE];
    Ent ent[2];     /* 0xE0 */
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern s32 func_09B67BE8_game_task(Obj *);
extern Unk09D1A060 *D_09D1A060;
extern void func_09B64140_game_task(Unk09C18FD0 *, char *, Vec *, s32);
extern void func_09B66CF8_game_task(Unk09C18FD0 *, Part *);
extern void func_09B67BB8_game_task(Obj *);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, Vec *);
extern void func_09C6BA08(Obj *, s32, s32);
extern void func_09C6BBE0(Vec *, s32, s32, s32);
extern void func_09C75620(char *, s32, Vec *, f32);
extern void func_09C79288(Vec *, s32, s32, f32);

static inline void set_step1(Obj *o) {
    PMF pm = &Obj::v8;

    if (pm) {
        o->step = pm;
    }
}

static inline void set_step2(Obj *o) {
    PMF pm = &Obj::v8;

    if (pm) {
        o->step = pm;
    }
}

static inline void set_step3(Obj *o) {
    PMF pm = &Obj::v8;

    if (pm) {
        o->step = pm;
    }
}

#define IS_LOCAL(o) ((o)->id == D_089CC438->unk6AF0E)

static inline u8 is_local(Obj *o) {
    return IS_LOCAL(o);
}

void func_09B6B8D8_game_task(Obj *o) {
    f32 y;

    func_09B67BB8_game_task(o);
    if (o->kind == 1) {
        o->b1D = 0;
    } else {
        o->b1D = 0x63;
    }
    y = func_09C3FB70(D_09D1A060, &o->pos, 0);
    o->timer++;
    switch (o->kind) {
    case 1: {
        s16 lim = (o->b8A & 2) ? 8 : 0xD;

        if (o->timer >= lim) {
            if (is_local(o)) {
                func_09C75620(o->owner, 4, &o->pos, 1.0f);
                func_08883B54(D_08A62D8C, 1, 0x47, 0, func_09B67BE8_game_task(o), 0, &o->pos, 4, 0, 0, 0);
            }
            set_step1(o);
            return;
        }
        break;
    }
    case 9:
        if (o->timer >= 0x10) {
            func_09B64140_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0xD);
            if (IS_LOCAL(o)) {
                func_09C79288(&o->pos, 4, 0, 0.5f);
            }
            set_step2(o);
            return;
        }
        break;
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x15:
        if (o->state == 0 && o->timer > 0xF) {
            o->state++;
            o->acc.y -= 1.0f;
        }
        break;
    }
    if (o->pos.y <= y) {
        if (o->pos.y > y - 100.0f) {
            o->pos.y = y;
        }
        switch (o->kind) {
        case 0:
            func_09C6BA08(o, 1, 0);
            break;
        case 5:
            func_09C6BA08(o, 1, 1);
            break;
        case 7:
            if (IS_LOCAL(o)) {
                func_09C6BBE0(&o->pos, 0, 5, 2);
            }
            break;
        case 0xB:
            if (IS_LOCAL(o)) {
                func_09C6BBE0(&o->pos, 0, 5, 3);
                func_09B64140_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0x13);
            }
            break;
        case 0x11:
            if (IS_LOCAL(o)) {
                func_09C6BBE0(&o->pos, 0, 5, 4);
                func_09B64140_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0x1A);
            }
            break;
        case 0x17:
            if (IS_LOCAL(o)) {
                func_09C6BBE0(&o->pos, 0, 5, 5);
                func_09B64140_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0x24);
            }
            break;
        }
        o->b14 = 0;
        func_09B66CF8_game_task(D_09C18FD0_game_task, o->part);
        o->part = 0;
        set_step3(o);
    }
}

}
