/* unit_09D21350: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21350_em01.
 */
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

typedef struct Obj {
    char pad[0x80];
    Ent ent[2];
    char pad100[0x1D5 - 0x100];
    u8 state;                /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4;                /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 y;                   /* 0x204 */
    char pad208[0x280 - 0x208];
    u8 b280;                 /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC;                /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 flags410;            /* 0x410 */
    char pad414[0x611 - 0x414];
    u8 b611;                 /* 0x611 */
    char pad612[0x620 - 0x612];
    f32 v620[4];             /* 0x620 */
    char pad630[0x7E4 - 0x630];
    u16 h7E4;                /* 0x790 + 0x54 */
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);

extern Unk09C18FD0 *D_09C18FD0;
extern u8 func_08864348(Ent *, s32, f32);
extern void func_09C7F280(Obj *, s16, s32, s32);
extern void func_09B63D30(Unk09C18FD0 *, Obj *, s32, s32, s32, s32, s32);
extern void func_09D2EC88_em01(Obj *, u8);
extern u8 func_09AD9B50(Obj *, u16, s32);
extern s32 func_09D2EFC8_em01(Obj *);
extern void func_09D2EB80_em01(Obj *, s32);
extern void func_09D2A6F0_em01(Obj *p, s32 frame, s32 arg2, s32 arg3);
extern void func_09D1A3D0_em01(Obj *, u8);

typedef struct Sub {
    char pad[0x54];
    u16 h54;
} Sub;

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D21350_em01(Obj *p) {
    Sub *sub = (Sub *)((char *)p + 0x790);

    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 2;
        p->flags410 &= ~2;
        func_09AC5228(p, 0x31, 0, 0);
        func_09D2EC88_em01(p, 0xD);
        break;
    case 1:
        func_09D2A6F0_em01(p, 0x78, 0x20, 0x23);
        func_09AD9B50(p, sub->h54, 2);
        func_09D2EFC8_em01(p);
        if (func_08864348(p->ent, 0, 60.0f)) {
            p->state++;
            func_09AC5228(p, 0x2E, 0, 0);
            func_09D2EC88_em01(p, 0x10);
        }
        break;
    case 2:
        func_09D2A6F0_em01(p, 0x78, 0x20, 0x23);
        func_09AD9B50(p, sub->h54, 2);
        func_09D2EFC8_em01(p);
        if (func_08864348(p->ent, 0, 6.0f)) {
            func_09C7F280(p, 0x24, 1, 0);
            func_09C7F280(p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 1, 0x1E94, 0);
        }
        if (func_08864348(p->ent, 0, 40.0f)) {
            p->state++;
            func_09AC5228(p, 0xF, 2, 0x22);
        }
        break;
    case 3:
        func_09D2EB80_em01(p, 1);
        if (!is_set(p, 0)) {
            p->state++;
            func_09D1A3D0_em01(p, 0);
        }
        break;
    }
    if (p->y < p->f2CC) {
        p->y = p->f2CC;
    }
}
