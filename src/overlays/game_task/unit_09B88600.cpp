/* unit_09B88600: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B88600_game_task.
 * Owns two pointers to virtual members, 12 bytes each, 8-aligned:
 * 0x09C03D60 {0, 0x10, 0} (v2) and 0x09C03D70 {0, 0x24, 0} (v7).
 */
#include "unk_nodes.h"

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

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Node *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B671B8_game_task(Obj *);
extern void func_09B672F8_game_task(Obj *);
extern void func_09B872E0_game_task(Obj *);

static inline void set_owner(Node *n, Obj *o, PMF pm) {
    if (o != 0 && pm) {
        n->owner = o;
        n->pm = pm;
    }
}

static inline void set_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
    }
}

void func_09B88600_game_task(Obj *o) {
    func_09B872E0_game_task(o);
    if (o->kind != 8) {
        o->node = func_09B66C68_game_task(D_09C18FD0_game_task);
        if (o->node != 0) {
            set_owner(o->node, o, &Obj::v2);
        } else {
            func_09B672F8_game_task(o);
            return;
        }
    }
    func_09B671B8_game_task(o);
    set_pm(o, &Obj::v7);
    o->v7();
}

}
