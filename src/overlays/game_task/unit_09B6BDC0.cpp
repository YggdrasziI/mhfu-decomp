/* unit_09B6BDC0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6BDC0_game_task.
 * Owns the pointer(s) to member at 0x09BFE0F0 (virtual, +0x28).
 */
#include "unk_sound.h"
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
extern void func_09B642D0_game_task(Unk09C18FD0 *, char *, Vec *, s32, u16, u8);
extern void func_09B6C760_game_task(Obj *);
extern void func_09C58C50(s32, s32, u8, Vec *, f32);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09CB22E8(Vec *, s32, f32);

static inline void set_step(Obj *o) {
    PMF pm = &Obj::v8;

    if (pm) {
        o->step = pm;
    }
}

#define IS_LOCAL(o) ((o)->id == D_089CC438->unk6AF0E)

void func_09B6BDC0_game_task(Obj *o) {
    if (++o->timer >= 0x4B) {
        if (IS_LOCAL(o)) {
            switch (o->kind) {
            case 0x10:
                func_09C752D0(&o->pos, 0x10, 1.5f);
                func_09B642D0_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0x14, o->id, o->b8A);
                break;
            case 0x16:
                func_09CB22E8(&o->pos, 0xD, 1.5f);
                func_09CB22E8(&o->pos, 0xE, 1.5f);
                func_09B642D0_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0x21, o->id, o->b8A);
                func_08883B54(D_08A62D8C, 1, 0x93, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
                break;
            default:
                func_09C752D0(&o->pos, 0, 1.0f);
                func_09B642D0_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0, o->id, o->b8A);
                break;
            }
        }
        set_step(o);
    } else {
        switch (o->kind) {
        case 4:
        case 0x10:
        default:
            if (o->timer < 0x37) {
                if (o->state == 0) {
                    s32 d = 0x37 - o->timer;

                    if (0.8f * o->life > d && d > 2) {
                        o->state = 2;
                    }
                } else if (--o->state == 0) {
                    o->life = 0x37 - o->timer;
                }
                if (IS_LOCAL(o)) {
                    if (o->timer == 1) {
                        func_08883B54(D_08A62D8C, 1, 0x24, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
                    }
                    if (o->timer != 0 && o->timer % 15 == 0) {
                        func_08883B54(D_08A62D8C, 1, 0x25, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
                    }
                    if (o->timer & 1) {
                        func_09C58C50(0xC000, 0, 2, &o->pos, 1.0f);
                    }
                }
            }
            break;
        case 0x16:
            if (o->timer == 0x3E) {
                if (IS_LOCAL(o)) {
                    func_08883B54(D_08A62D8C, 1, 0x92, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
                }
            }
            func_09B6C760_game_task(o);
            break;
        }
    }
}

}
