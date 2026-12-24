/* unit_09B88338: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B88338_game_task.
 * Owns 3 pointers to virtual member {0, 0x28, 0} (v8), 12 bytes each, 8-aligned:
 * 0x09C03D30, 0x09C03D40, 0x09C03D50.
 */
#include "unk_objects.h"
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
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 func_09AB9FC8_game_task(UnkObj_A *, u8, Vec *, s32);
extern s32 func_09B52158_game_task(char *);
extern void func_09B642D0_game_task(Unk09C18FD0 *, char *, Vec *, s32, u16, s32);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09B87180_game_task(Obj *, char *);
extern void func_09C6F4B8(Vec *, s32, f32);

static inline void set_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
    }
}

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

void func_09B88338_game_task(Obj *o) {
    Vec target;
    f32 d;
    char *e = o->owner;

    switch (o->state) {
    case 0:
        o->state++;
        o->timer = 300;
        if (func_09B52158_game_task(e) == -1 || func_09B52158_game_task(e) == 1) {
            set_pm(o, &Obj::v8);
            return;
        }
        func_09B87180_game_task(o, e);
        break;
    case 1:
        func_09AB9FC8_game_task((UnkObj_A *)e, *(u8 *)(e + 0x542), &target, 0);
        d = vec_dist(&o->pos, &target);
        if ((o->timer & 0x1F) == 0) {
            func_09C6F4B8(&o->pos, 0x15, 0.5f);
        }
        if (d <= 150.0f) {
            if (o->id == cur_id((char *)D_089CC438)) {
                func_09C752D0(&o->pos, 0, 1.0f);
                func_09B642D0_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0, o->id, 0);
            }
            set_pm(o, &Obj::v8);
            return;
        } else if (--o->timer <= 0) {
            if (o->id == cur_id((char *)D_089CC438)) {
                func_09C752D0(&o->pos, 0, 1.0f);
                func_09B642D0_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0, o->id, 0);
            }
            set_pm(o, &Obj::v8);
        }
        break;
    }
}

}
