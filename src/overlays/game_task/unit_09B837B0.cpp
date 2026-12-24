/* unit_09B837B0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B837B0_game_task.
 * Owns a pointer to member, 12 bytes, 8-aligned: 0x09C03078
 * {0, -1, func_09B82FA0_game_task}.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef signed int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    void func_09B82FA0_game_task();
};
typedef void (C::*PMF)();

struct Obj;

typedef struct Node {
    char pad0[0x10];
    s32 id;         /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    Obj *owner;     /* 0x30 */
    PMF pm;         /* 0x34 */
} Node;

typedef struct Part {
    s16 kind;       /* 0x0 */
    s16 h2;
    Node *node;     /* 0x4 */
    s16 h8;
    s16 hA;
    s16 hC;
    s16 hE;
} Part;

struct Obj {
    char pad0[0x1A];
    u16 h1A;        /* 0x1A */
    char pad1C[0x24];
    Vec pos;        /* 0x40 */
    char pad50[0x90];
    u8 bE0, bE1, bE2, bE3;
    char padE4[0x20];
    Part part[3];   /* 0x104 */
};

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Node *func_09B66C68_game_task(Unk09C18FD0 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_owner(Node *n, Obj *o, PMF pm) {
    if (o != 0 && pm) {
        n->owner = o;
        n->pm = pm;
    }
}

void func_09B837B0_game_task(Obj *o) {
    Part *p;
    s32 i;

    o->h1A = 0xFFFF;
    o->bE0 = 0;
    o->bE1 = 0;
    o->bE2 = 0;
    o->bE3 = 0;
    p = o->part;
    for (i = 0; i < 3; i++, p++) {
        p->kind = i;
        p->h8 = 0;
        p->hA = 0;
        switch (p->kind) {
        case 0:
        case 1:
        default:
            p->hC = 0;
            break;
        case 2:
            p->hC = func_088900C4(D_08A631A0, 1);
            break;
        }
        p->node = func_09B66C68_game_task(D_09C18FD0_game_task);
        if (p->node != 0) {
            p->node->id = i;
            set_owner(p->node, o, (PMF)&C::func_09B82FA0_game_task);
            vec_copy(&o->pos, &p->node->pos);
            switch (p->kind) {
            default:
                break;
            case 1:
                p->node->pos.y += 5.0f;
                break;
            }
        } else {
            p->node = 0;
        }
    }
}

}
