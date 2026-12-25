/* unit_09D1C050: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C050_em54.
 */
#include "unk_nodes.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Node {
    char pad0[4];
    s32 flags;      /* 0x04 */
    char pad8[8];
    s16 h10;        /* 0x10 */
    char pad12[0xE];
    Vec pos;        /* 0x20 */
} Node;

typedef struct Part {
    Vec pos;        /* 0x00 */
    Vec scale;      /* 0x10 */
    char pad20[0x10];
    Node *node;     /* 0x30 */
    char pad34[0xA];
    s16 frame;      /* 0x3E */
    char pad40[2];
    s8 kind;        /* 0x42 */
    char pad43;
    u8 alpha;       /* 0x44 */
} Part;

typedef struct Sub {
    char pad0[0x18];
    u8 b18;
} Sub;

typedef struct Obj {
    Unk09C18FD0_502C base;
    Sub sub;        /* 0xE0 */
} Obj;

extern Unk089CC438 *D_089CC438;
extern char *D_09D34F88_em54[];
extern char *D_09D34FE8_em54[];
extern f32 D_09D350B0_em54[];

extern void func_08852618(Unk089CC438 *arg0, f32 t, char *k, f32 *out);
extern void func_08852200(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09D1C050_em54(Obj *o, Part *p) {
    f32 a;
    u16 idx;
    char *k;
    Sub *sub = &o->sub;

    switch (p->kind) {
    case 1:
        idx = 0;
        break;
    case 0:
        idx = 1;
        break;
    case 2:
        idx = 2;
        break;
    }
    k = D_09D34FE8_em54[idx];
    func_08852618(D_089CC438, p->frame, k, &a);
    p->alpha = (u32)(255.0f * a);
    switch (p->kind) {
    case 1:
        if (p->node != 0) {
            idx = p->node->h10 + 1;
        } else {
            return;
        }
        break;
    case 0:
        idx = 4;
        break;
    case 2:
        idx = 5;
        break;
    }
    k = D_09D34F88_em54[idx];
    switch (p->kind) {
    case 1:
        func_08852200(D_089CC438, p->frame, k, &p->scale);
        break;
    case 0:
    case 2:
        func_08852114(D_089CC438, p->frame, k, &p->scale);
        break;
    }
    p->scale.x *= D_09D350B0_em54[sub->b18];
    p->scale.y *= D_09D350B0_em54[sub->b18];
    p->scale.z *= D_09D350B0_em54[sub->b18];
    switch (o->base.unkD) {
    case 0:
    case 2:
        if (p->node != 0) {
            vec_copy(&p->node->pos, &p->pos);
            p->node->flags &= ~4;
        }
        break;
    case 1:
        break;
    }
}
