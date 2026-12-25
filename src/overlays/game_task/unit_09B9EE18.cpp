/* unit_09B9EE18: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9EE18_game_task.
 * Owns two pointers to virtual members {0, 0x28, 0} (C::v8), 12 bytes each,
 * 8-aligned: 0x09C0B8A8 and 0x09C0B8B8.
 */
#include "unk_ground.h"
#include "unk_objects.h"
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

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
};
typedef void (C::*PMF)();

typedef struct Part {
    char pad0[4];
    s32 flags;
    char pad8[0x18];
    Vec pos;
    C *self;
    PMF draw;
} Part;

struct Obj : C {
    char pad4[9];
    u8 kind;
    char padE[2];
    char *owner;
    u8 b14;
    char pad15[3];
    u16 h18;
    char pad1A[0xC];
    u8 b26;
    char pad27[0xD];
    s32 w34;
    s32 w38;
    char pad3C[4];
    Vec pos;
    Vec prev;
    char pad60[0x18];
    PMF step;
    Part *part;
    char pad88;
    u8 state;
    char pad8A[0x1A];
    f32 fA4;
    char padA8[0xC];
    f32 fB4;
    char padB8[0x28];
    Vec vel;
    f32 fF0;
    char padF4[0x2C];
    u16 h120;
    u16 h122;
    u16 h124;
    u16 h126;
    f32 f128;
};

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060;
extern s32 func_09B52158_game_task(UnkObj_A *);
extern void func_09B9F548_game_task(Obj *, UnkObj_A *);
extern void func_09B9F6D0_game_task(Obj *);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, Vec *);
extern void func_09AAD3B0_game_task(void *v, f32 f, char *owner, s32 kind);
extern void func_09B64140_game_task(Unk09C18FD0 *, char *, Vec *, s32);

static inline void set_step(Obj *o, PMF pm) {
    if (pm) {
        o->step = pm;
    }
}

void func_09B9EE18_game_task(Obj *o) {
    char *owner;
    f32 y;

    owner = o->owner;
    switch (o->state) {
    case 0:
        switch (func_09B52158_game_task((UnkObj_A *)owner)) {
        case 0:
            o->state++;
            func_09B9F548_game_task(o, (UnkObj_A *)owner);
            switch (o->kind) {
            case 0:
                if (((s32)o->pos.x & 7) < 4) {
                    o->fA4 = 23.5f;
                } else {
                    o->fA4 = 26.5f;
                }
                break;
            }
            o->fB4 = -1.0f;
            break;
        case 1:
            return;
        default:
            set_step(o, &C::v8);
            return;
        }
        break;
    case 1:
        o->pos.x += o->vel.x;
        o->pos.z += o->vel.z;
        o->pos.y += o->fA4;
        o->fA4 += o->fB4;
        o->fB4 += -0.15f;
        func_09B9F6D0_game_task(o);
        y = func_09C3FB70(D_09D1A060, &o->pos, &o->prev);
        if (o->pos.y < y) {
            if (o->h18 == D_089CC438->unk6AF0E) {
                switch (o->kind) {
                case 0:
                    if (o->f128 == 1.0f) {
                        func_09AAD3B0_game_task(&o->pos, 1.0f, o->owner, 0);
                        func_09B64140_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0x2F);
                    } else {
                        func_09AAD3B0_game_task(&o->pos, 2.0f, o->owner, 1);
                        func_09B64140_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0x34);
                    }
                    set_step(o, &C::v8);
                    break;
                }
            }
        }
        break;
    }
}

}
