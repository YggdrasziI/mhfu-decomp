/* unit_09B939E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B939E8_game_task.
 * Sets up the chain of drawing parts at +0xE0 (0xA0 bytes each) of the object.
 * Owns a pointer to virtual member, 12 bytes, 8-aligned: 0x09C0ABC0
 * {0, 0x10, 0} (v10). `prev` is passed uninitialised on the first pass.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef signed int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct C {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
};
typedef void (C::*PMF)();

struct Obj;

typedef struct Node {
    char pad0[0x10];
    s32 id;         /* 0x10 */
    char pad14[0x1C];
    Obj *owner;     /* 0x30 */
    PMF pm;         /* 0x34 */
} Node;

typedef struct Part {
    s16 id;         /* 0x0 */
    char pad2[0x1E];
    s16 h20;
    s16 h22;
    char pad24[4];
    s16 h28;
    s16 h2A;
    f32 scale;      /* 0x2C */
    Node *node;     /* 0x30 */
    char pad34[0xC];
    f32 sx, sy, sz; /* 0x40 */
    char pad4C[4];
    s32 w50;
    char pad54[0x4C];
} Part;

struct Obj {
    char pad0[0xD];
    u8 kind;        /* 0xD */
    char padE[2];
    char *e;        /* 0x10 */
    char pad14[0xCC];
    Part part[1];   /* 0xE0 */
};

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 D_09C0AAB0_game_task[];
extern s16 D_09C0A8A8_game_task[];
extern char *func_08865F68(UnkObj_A *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Node *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B9AE38_game_task(Obj *, Part *, Part *, char *, char *, s32);

static inline void set_owner(Node *n, Obj *o, PMF pm) {
    if (o != 0 && pm) {
        n->owner = o;
        n->pm = pm;
    }
}

void func_09B939E8_game_task(Obj *o) {
    char *base = (char *)o + 0xE0;
    Part *p = (Part *)base;
    Part *prev;
    s16 n = D_09C0A8A8_game_task[o->kind];
    char *m = func_08865F68((UnkObj_A *)o->e, D_09C0AAB0_game_task[o->kind]);
    s16 i;

    *(s16 *)(base + 0xA02) = 1;
    for (i = 0; i < n; i++, p++) {
        p->h20 = 0;
        p->id = i;
        p->scale = 1.0f;
        func_09B9AE38_game_task(o, p, prev, m, base + 0x80, 0);
        p->h20 = n - i;
        p->h22 = -1 - i;
        p->h28 = func_088900C4(D_08A631A0, 1);
        if (p->id == 0) {
            p->h2A = 0xB6;
        } else {
            p->h2A = 0;
        }
        p->scale += 0.2f * i;
        p->sx = 1.0f;
        p->sy = 1.0f;
        p->sz = 1.0f;
        p->w50 = -1;
        prev = p;
        p->node = func_09B66C68_game_task(D_09C18FD0_game_task);
        if (p->node != 0) {
            p->node->id = i;
            set_owner(p->node, o, &C::v10);
        }
    }
}

}
