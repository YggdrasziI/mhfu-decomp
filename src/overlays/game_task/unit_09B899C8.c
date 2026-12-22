/* unit_09B899C8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B899C8_game_task.
 */
#include "unk_objects.h"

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

typedef struct List {
    char pad0[0x502C];
    Obj *head;      /* 0x502C */
    Obj *last;      /* 0x5030 */
    s32 count;      /* 0x5034 */
} List;

extern List *D_09C18FD0_game_task;

static inline void link_obj(List *l, Obj *o) {
    if (l->head == 0) {
        l->head = o;
    } else {
        o->next = l->head;
        o->prev = 0;
        l->head->prev = o;
        l->head = o;
    }
    l->last = o;
    l->count++;
}

void func_09B899C8_game_task(Obj *o, UnkObj_A *owner, Vec *pos, s32 kind, u8 n) {
    o->bC = 0x16;
    o->kind = kind;
    o->b15 = 0;
    o->bF = 1;
    o->owner = (char *)owner;
    o->h66 = owner->unk1F4;
    o->pos.x = pos->x;
    o->pos.y = pos->y;
    o->pos.z = pos->z;
    o->pos.w = pos->w;
    o->id = owner->unk29A;
    o->rx = 0;
    o->ry = 0;
    o->b8A = 0;
    o->timer = -n * 20;
    link_obj(D_09C18FD0_game_task, o);
}
