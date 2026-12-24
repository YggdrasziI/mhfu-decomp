/* unit_09B943B0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B943B0_game_task.
 */
#include "unk_game.h"

/* Update of a trail of parts (0xA0 bytes each, from +0xE0): follows a node of
 * the owner (+0x10) while it lives, then fades the parts out. Returns 1 once
 * the fade of kinds 15 and 16 is over. */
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

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Node {
    s32 f0;
    s32 flags;      /* 0x04 */
    char pad8[0x18];
    Vec pos;        /* 0x20 */
} Node;

typedef struct Part {
    char pad0[0x10];
    Vec pos;        /* 0x10 */
    s16 life;       /* 0x20 */
    s16 time;       /* 0x22 */
    char pad24[4];
    u16 ang;        /* 0x28 */
    u16 step;       /* 0x2A */
    char pad2C[4];
    Node *node;     /* 0x30 */
    char pad34[0xC];
    Vec scale;      /* 0x40 */
    u32 color;      /* 0x50 */
    char pad54[0xC];
    Vec v60;        /* 0x60 */
    char pad70[0x10];
    Vec v80;        /* 0x80 */
    char pad90[0x10];
} Part;

typedef struct Sub {
    Part part[16];
    s16 count;      /* 0xA00 */
    u16 hA02;       /* 0xA02 */
} Sub;

typedef struct Owner {
    s32 f0;
    s32 flags;      /* 0x004 */
    char pad8[0x1CC];
    u8 b1D4;        /* 0x1D4 */
    char pad1D5[0x13];
    u8 kind;        /* 0x1E8 */
    char pad1E9[0x13B];
    u16 h324;       /* 0x324 */
} Owner;

typedef struct Obj {
    char pad0[0xD];
    u8 kind;        /* 0x0D */
    char padE[2];
    Owner *owner;   /* 0x10 */
    u8 b14;         /* 0x14 */
    char pad15[0x2B];
    Vec pos;        /* 0x40 */
    Vec v50;        /* 0x50 */
    char pad60[0x2A];
    u8 state;       /* 0x8A */
    char pad8B[0x37];
    s16 time;       /* 0xC2 */
    char padC4[0x1C];
    Sub sub;        /* 0xE0 */
} Obj;

extern Unk089CC438 *D_089CC438;
extern s8 D_089AA1C8[];
extern char *D_09C0A6E8_game_task[];
extern char *D_09C0A7A8_game_task[];
extern s16 D_09C0A8A8_game_task[];
extern s16 D_09C0A8F8_game_task[];
extern s16 D_09C0A920_game_task[];
extern V3 D_09C0AAC8_game_task[];
extern V3 D_09C0AACC_game_task[]; /* D_09C0AAC8_game_task + 4: the y column */
extern V3 D_09C0AAD0_game_task[]; /* D_09C0AAC8_game_task + 8: the z column */

extern void func_08852200(Unk089CC438 *arg0, f32 x, char *k, Vec *out);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, u32 *out);
extern void func_08865F24(Owner *, Vec *, s16);
extern Mtx *func_08865F68(Owner *, s32);
extern s32 func_08866284(Owner *);
extern s32 func_09ACB3E0_game_task(Owner *, s32, s32, s32, s32, Vec *, s32);
extern void func_09B9AE38_game_task(Obj *, Part *, Part *, Mtx *, Vec *, s32);
extern void func_09B9B200_game_task(Obj *, Part *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(a)
    }
}

static inline u8 alive(Owner *p) {
    return (p->flags & 1) != 0;
}

s32 func_09B943B0_game_task(Obj *self) {
    Part *p;
    Owner *owner = self->owner;
    Sub *sub = &self->sub;
    s16 n;
    s16 sk;
    s16 ck;
    u8 moved;
    Part *prev;
    Mtx *m;
    Vec v;
    s16 i;
    s32 step;

    p = sub->part;
    n = D_09C0A8A8_game_task[self->kind];
    sk = D_09C0A8F8_game_task[self->kind];
    ck = D_09C0A920_game_task[self->kind];
    moved = 0;
    switch (self->state) {
    case 0:
        if (alive(owner) == 0 || owner->b1D4 == 3 || (owner->h324 != 0x417 && owner->h324 != 0x41A) || self->time >= 300) {
            sub->count = 0;
            vec_copy(&sub->part[0].v60, &sub->part[0].pos);
            self->state++;
            self->b14 = 0;
        } else {
            m = func_08865F68(owner, 0x25);
            v.x = D_09C0AAC8_game_task[self->kind].x;
            v.y = D_09C0AACC_game_task[self->kind].x;
            v.z = D_09C0AAD0_game_task[self->kind].x;
            vec_xform(&v, m, &v);
            self->v50.x = m->r[3].x;
            self->v50.y = m->r[3].y;
            self->v50.z = m->r[3].z;
            vec_add(&self->v50, &v);
        }
        break;
    case 1:
        if (self->kind == 15) {
            if (++sub->count >= 0x26) {
                return 1;
            }
        } else if (self->kind == 16) {
            if (++sub->count >= 0x2E) {
                return 1;
            }
        }
        break;
    }
    for (i = 0; i < n; i++, p++) {
        p->life++;
        switch (self->state) {
        case 0:
            func_09B9AE38_game_task(self, p, prev, m, &sub->part[0].v80, 1);
            prev = p;
            step = p->step;
            p->ang += step;
            vec_copy(&p->pos, &self->pos);
            moved = 1;
            break;
        case 1:
        default:
            p->time++;
            if (p->time == 0) {
                func_09B9B200_game_task(self, p);
            }
            if (p->time > 29) {
                continue;
            }
            if (p->time >= 0) {
                func_08852200(D_089CC438, (f32)p->time, D_09C0A6E8_game_task[sk], &p->scale);
                func_088522CC(D_089CC438, D_09C0A7A8_game_task[ck], (s32)(f32)p->time, &p->color);
                p->pos.y += 2.0f;
            }
            break;
        case 2:
            p->time++;
            if (p->time == 0) {
                if (sub->hA02 != 0) {
                    if (alive(owner) != 0 || owner->b1D4 != 3) {
                        func_08865F24(owner, &p->pos, 0x25);
                    } else {
                        sub->hA02 = 0;
                        p->time = 30;
                    }
                } else {
                    p->time = 30;
                }
            }
            if (p->time > 29 || p->time <= 0) {
                continue;
            }
            func_08852200(D_089CC438, (f32)p->time, D_09C0A6E8_game_task[sk], &p->scale);
            func_088522CC(D_089CC438, D_09C0A7A8_game_task[ck], (s32)(f32)p->time, &p->color);
            p->pos.y += 2.0f;
            break;
        }
        if (p->node != 0) {
            vec_copy(&p->pos, &p->node->pos);
            p->node->flags &= ~4;
        }
    }
    if (moved != 0) {
        if (self->time % 10 == 0) {
            func_09ACB3E0_game_task(owner, 0x42, D_089AA1C8[owner->kind], func_08866284(owner), 0, &self->pos, 3);
        }
    }
    return 0;
}
