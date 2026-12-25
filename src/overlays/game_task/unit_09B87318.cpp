/* unit_09B87318: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B87318_game_task.
 * Owns 2 pointers to virtual member {0, 0x28, 0} (v8), 12 bytes each, 8-aligned:
 * 0x09C03C70, 0x09C03C80.
 */
#include "unk_objects.h"
#include "unk_sound.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Obj;
typedef void (Obj::*PMF)();

typedef struct Node {
    char pad0[4];
    s32 flags;      /* 0x04 */
    char pad8[0x18];
    Vec pos;        /* 0x20 */
    Obj *owner;     /* 0x30 */
    PMF pm;         /* 0x34 */
} Node;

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
    char pad4[8];
    u8 group;       /* 0x0C */
    u8 kind;        /* 0x0D */
    char padE[2];
    char *owner;    /* 0x10 */
    u8 b14;
    char pad15[3];
    u16 id;         /* 0x18 */
    char pad1A[0x26];
    Vec pos;        /* 0x40 */
    char pad50[0x28];
    PMF pm;         /* 0x78 */
    Node *node;     /* 0x84 */
    char pad88;
    u8 state;       /* 0x89 */
    u8 b8A;
    u8 b8B;
    char pad8C[4];
    s32 rx;         /* 0x90 */
    s32 ry;
    s32 rz;
    char pad9C[4];
    f32 scale;      /* 0xA0 */
    f32 velY;       /* 0xA4 */
    f32 speed;      /* 0xA8 */
    char padAC[8];
    f32 accY;       /* 0xB4 */
    char padB8[0xA];
    s16 timer;      /* 0xC2 */
    s16 hC4;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern s32 func_09AF42F8_game_task(Unk09AC46B0 *);
extern void func_09B642D0_game_task(Unk09C18FD0 *, char *, Vec *, s32, u16, s32);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09B87180_game_task(Obj *, UnkObj_A *);
extern void func_09C58C50(s32, s32, u8, Vec *, f32);

static inline void set_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

void func_09B87318_game_task(Obj *o) {
    char *e = o->owner;
    s32 d;

    switch (o->state) {
    case 0:
        if (o->kind == 1) {
            o->scale += 0.1f;
        } else {
            o->scale += 0.033333335f;
        }
        if (--o->timer <= 0) {
            o->state++;
            if (o->kind == 1) {
                o->scale = 3.0f;
            } else {
                o->scale = 1.0f;
            }
        }
        if (func_09AF42F8_game_task((Unk09AC46B0 *)e) != 1) {
            set_pm(o, &Obj::v8);
            return;
        }
        break;
    case 1:
        if (o->timer >= 60) {
            o->state++;
            o->b8A = 15;
            if (o->id == cur_id(D_089CC438)) {
                func_08883B54(D_08A62D8C, 1, 0x24, 0, o->group, 0, &o->pos, 1, 0, 0, 0);
            }
        }
    case 2:
        if (++o->timer >= 0x154 || func_09AF42F8_game_task((Unk09AC46B0 *)e) != 1) {
            if (o->id == cur_id(D_089CC438)) {
                func_09C752D0(&o->pos, 0, 1.0f);
                if (o->kind == 1) {
                    func_09B642D0_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 2, o->id, 0);
                } else {
                    func_09B642D0_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0, o->id, 0);
                }
            }
            set_pm(o, &Obj::v8);
            return;
        }
        if (o->b8B == 0) {
            d = 0x140 - o->timer;
            if (0.8f * (f32)o->hC4 > (f32)d && d > 2) {
                o->b8B = 2;
            }
        } else if (--o->b8B == 0) {
            o->hC4 = 0x140 - o->timer;
        }
        if (o->id == cur_id(D_089CC438)) {
            if (o->timer >= 60) {
                if (o->timer & 1) {
                    func_09C58C50(0xC000, 0, 2, &o->pos, 1.0f);
                }
                if (--o->b8A <= 0) {
                    o->b8A = 15;
                    func_08883B54(D_08A62D8C, 1, 0x25, 0, o->group, 0, &o->pos, 1, 0, 0, 0);
                }
            }
        }
        break;
    }
    func_09B87180_game_task(o, (UnkObj_A *)e);
}

}
