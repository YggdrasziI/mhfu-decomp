/* unit_09B094B0: 0x09B094B0-0x09B096D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B094B0_game_task.
 * Obj and Work are placeholder layouts; field names are their offsets.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Obj {
    u8 pad000[0x80];
    char f80[0xBC - 0x80];
    u16 fBC;
    u8 pad0BE[0x1D5 - 0xBE];
    u8 f1D5;
    u8 pad1D6[0x1F4 - 0x1D6];
    s32 f1F4;
    u8 pad1F8[0x204 - 0x1F8];
    f32 f204;
    u8 pad208[0x244 - 0x208];
    f32 f244;
    f32 f248;
    u8 pad24C[0x254 - 0x24C];
    f32 f254;
    f32 f258;
    u8 pad25C[0x278 - 0x25C];
    s32 f278;
    u8 pad27C[0x280 - 0x27C];
    u8 f280;
    u8 pad281[0x2CC - 0x281];
    f32 f2CC;
    u8 pad2D0[0x637 - 0x2D0];
    u8 f637;
} Obj;

typedef struct Work {
    s32 f00;
    s32 f04;
    f32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 pad1C[0x30 - 0x1C];
    s32 f30;
    s32 f34;
    s32 f38;
} Work;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(Obj *, s32, s32, s32);
extern void func_08865E40(Obj *);
extern u8 func_08864348(char *, s32, float);
extern u8 func_08864408(char *, s32, float);
extern void func_09AC8DE0_game_task(Obj *, s32 *);
extern void func_09B645E8_game_task(Unk09C18FD0 *, Obj *, s32);
extern s32 func_09AD9B50_game_task(Obj *, u16, u8);
extern void func_09B0DDC8_game_task(Obj *);

static inline u8 test_bit0(Obj *p)
{
    return (p->fBC & 1) ? 1 : 0;
}

void func_09B094B0_game_task(Obj *p, Work *w)
{
    s32 hit = 0;

    switch (p->f1D5) {
    case 0:
        p->f1D5 = p->f1D5 + 1;
        func_09AC5228_game_task(p, 0x14, 0, 0);
        func_08865E40(p);
        p->f244 = 75.0f;
        p->f254 = -10.0f;
        p->f248 = 50.0f;
        p->f258 = -1.5f;
        w->f00 = 0;
        w->f04 = 0;
        w->f08 = 0.0f;
        w->f10 = 0;
        w->f14 = 0;
        w->f18 = 0;
        break;
    case 1:
        if (func_08864348(p->f80, 0, 40.0f)) {
            func_09B645E8_game_task(D_09C18FD0_game_task, p, 9);
        }
        if (func_08864408(p->f80, 0, 22.0f)) {
            p->f280 = 2;
            w->f30 = 0;
            w->f34 = p->f1F4;
            w->f38 = 0;
            hit = 1;
            if (p->f278 & 0xF000000F) {
                w->f08 = p->f248;
                p->f248 = 0.0f;
            }
            func_09AC8DE0_game_task(p, &w->f30);
            if (w->f08 != 0.0f) {
                p->f248 = w->f08;
                w->f08 = 0.0f;
            }
            if (p->f248 < 10.0f) {
                p->f248 = 10.0f;
                p->f258 = 0.0f;
            }
        }
        if (p->f637 && p->f280 == 2) {
            func_09AD9B50_game_task(p, 0x100, 0);
        }
        if (hit && p->f204 <= p->f2CC) {
            p->f1D5++;
            p->f280 = 0;
            p->f204 = p->f2CC;
            func_09AC5228_game_task(p, 0x15, 0, 0);
        }
        break;
    case 2:
        if (!test_bit0(p)) {
            func_09B0DDC8_game_task(p);
        }
        break;
    }
}
