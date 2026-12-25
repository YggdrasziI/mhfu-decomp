/* unit_09B90380: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B90380_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Sub {    /* at +0xE0 of the object */
    f32 f0;         /* 0x00 */
    char pad4[0xC];
    f32 f10;        /* 0x10 */
    f32 f14;        /* 0x14 */
    f32 f18;        /* 0x18 */
    char pad1C[4];
    Vec v20;        /* 0x20 */
    s16 h30;        /* 0x30 */
    char pad32[6];
    u8 b38;         /* 0x38 */
    u8 b39;         /* 0x39 */
    char pad3A[6];
    s16 h40;        /* 0x40 */
    char pad42[6];
    u8 b48;         /* 0x48 */
    u8 b49;
    u8 b4A;         /* 0x4A */
    u8 b4B;         /* 0x4B */
    u8 b4C;         /* 0x4C */
    u8 b4D;         /* 0x4D */
} Sub;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_08865F24(UnkObj_A *, Vec *, s16);
void func_09B90380_game_task(Unk09C18FD0_502C *p, UnkObj_A *o, u8 arg2, u8 arg3);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void link(Unk09C18FD0_502C *p) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    g = D_09C18FD0_game_task;
    n = g->unk502C;
    if (n == 0) {
        g->unk502C = (Unk09C18FD0_502C *)(char *)p;
    } else {
        ((Unk09C18FD0_502C *)(char *)p)->unk4 = n;
        ((Unk09C18FD0_502C *)(char *)p)->unk8 = 0;
        g->unk502C->unk8 = (Unk09C18FD0_502C *)(char *)p;
        g->unk502C = (Unk09C18FD0_502C *)(char *)p;
    }
    g->unk5030 = (Unk09C18FD0_502C *)(char *)p;
    g->unk5034 += 1;
}

void func_09B90380_game_task(Unk09C18FD0_502C *p, UnkObj_A *o, u8 arg2, u8 arg3) {
    Vec v;
    Sub *s;

    p->unkC = 0x1C;
    p->unkD = arg2;
    p->unk15 = o->unk1E6;
    p->unkF = 0;
    p->unkC2 = 0;
    p->unk10 = o;
    p->unk18 = o->unk29A;
    p->unk90[1] = 0;
    p->unk90[2] = 0xF000;
    func_08865F24((UnkObj_A *)((char *)p->unk10), &v, 0x12);
    p->unk40[0] = v.x;
    p->unk40[1] = v.y;
    p->unk40[2] = v.z;
    p->unkA0[0] = 0.0f;
    p->unkA0[1] = 0.0f;
    p->unkA0[2] = 0.0f;
    s = (Sub *)((char *)p + 0xE0);
    s->h30 = o->unk1F4;
    s->f0 = v.y - *(f32 *)(((char *)p->unk10) + 0x204);
    s->b38 = 0x16;
    s->f10 = 0.0f;
    switch (p->unkD) {
    default:
        *(s32 *)&s->f14 = 0;
        break;
    case 1:
        s->f14 = -12.0f;
        break;
    case 2:
        s->f14 = 20.0f;
        break;
    }
    s->f18 = 50.0f;
    s->b39 = 0;
    s->h40 = 0;
    s->b48 = 0;
    s->b4B = arg3;
    s->b4C = 0;
    s->b4A = 0xF;
    vec_copy(&s->v20, (Vec *)(((char *)p->unk10) + 0x200));
    s->b4D = 1;
    link(p);
}
