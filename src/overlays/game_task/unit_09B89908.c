/* unit_09B89908: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B89908_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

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

struct Obj;

typedef struct Part {
    s32 w0;
    s32 flags;      /* 0x04 */
    char pad8[8];
    s32 w10;        /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    struct Obj *self; /* 0x30 */
    f32 draw[3];    /* 0x34 */
} Part;

typedef struct Obj {
    void *vtbl;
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
    f32 step[3];    /* 0x78 */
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

extern Unk09C18FD0 *D_09C18FD0_game_task;

static inline void link_obj(Unk09C18FD0 *l, Obj *o) {
    if (l->unk502C == 0) {
        l->unk502C = (Unk09C18FD0_502C *)o;
    } else {
        o->next = (Obj *)l->unk502C;
        o->prev = 0;
        l->unk502C->unk8 = (Unk09C18FD0_502C *)o;
        l->unk502C = (Unk09C18FD0_502C *)o;
    }
    l->unk5030 = (Unk09C18FD0_502C *)o;
    l->unk5034++;
}

void func_09B89908_game_task(Obj *o, Unk09AC46B0 *owner, s32 kind, s32 state, Vec *pos, u16 ang) {
    Vec v = *pos;

    o->bC = 0x16;
    o->kind = kind;
    o->b15 = 0;
    o->bF = 1;
    o->owner = (char *)owner;
    o->h66 = ang;
    o->pos.x = v.x;
    o->pos.y = v.y;
    o->pos.z = v.z;
    o->id = owner->unk29A;
    o->rx = 0;
    o->ry = ang;
    o->b8A = 0;
    o->state = state;
    o->timer = 0;
    link_obj(D_09C18FD0_game_task, o);
}
