/* unit_09D22128: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22128_em01.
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
extern u8 func_08864408(Ent *, s32, f32);
extern s32 func_09D2EFC8_em01(Obj *);
extern void func_09D2D120_em01(Obj *);
extern void func_08812F90(char *arg0, s32 arg1, Obj *arg2);
extern void func_09D1A350_em01(Obj *p, s16 a1, s32 a2);
extern char *D_089CBBE4;

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

static inline s32 in_window(Obj *p, f32 a, f32 b) {
    if (func_08864408(p->ent, 0, a) != 0 && func_08864408(p->ent, 0, b) == 0) {
        return 1;
    }
    return 0;
}

void func_09D22128_em01(Obj *p, s32 dir) {
    s32 done = 0;

    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228(p, 0x34, 0, 0);
        func_09D2EC88_em01(p, 8);
        break;
    case 1:
        if (in_window(p, 0.0f, 20.0f)) {
            switch (dir) {
            case 0:
                break;
            case 1:
                p->w1F4 += 0x666;
                break;
            case 2:
                p->w1F4 -= 0x666;
                break;
            }
        }
        if (func_08864348(p->ent, 0, 90.0f)) {
            func_09C7F280(p, 0x24, 1, 0);
            func_09C7F280(p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 2, 0x2222, 0);
        }
        if (func_08864408(p->ent, 0, 76.0f)) {
            p->b280 = 2;
            done = (u8)func_09D2EFC8_em01(p);
        }
        if (done != 0 && p->y <= p->f2CC) {
            func_09AC5228(p, 0x39, 0, 0);
            p->state++;
            p->b280 = 0;
            p->y = p->f2CC;
            func_09D2D120_em01(p);
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 2:
        if (!is_set(p, 0)) {
            p->state++;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
    if (p->y < p->f2CC) {
        p->y = p->f2CC;
    }
}
