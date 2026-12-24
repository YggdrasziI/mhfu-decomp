/* unit_09BB5340: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB5340_game_task.
 * It owns the jump table jtbl_09C10CD8_game_task (6 words).
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define B(p, k) (*(u8 *)((char *)(p) + (k)))

typedef struct Obj {
    char pad0[0x80];
    char anim[4];
    char pad84[0x38];
    u16 hBC;
    char padBE[0x117];
    u8 b1D5;
    char pad1D6[0x10];
    u16 h1E6;
    char pad1E8[0x228];
    s32 w410;
    s32 w414;
    char pad418[0x142];
    s16 h55A;
    char pad55C[0x8];
    u8 b564;
    char pad565[0xA9];
    u8 b60E;
    char pad60F[0x37];
    s16 h646;
    char pad648[0x2A];
    s16 h672;
    char pad674[0x8];
    u8 b67C;
    u8 b67D;
    char pad67E[0xAA6];
    s32 w1124;
} Obj;

extern Unk089CC438 *D_089CC438;
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09A8B328_game_task(Obj *, u16, u16);
extern u8 func_08864408(f32, char *, s32);
extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern u8 func_09BB6A68_game_task(Obj *);
extern void func_09CB1C58(Obj *, s32, f32);
extern void func_09BB6C10_game_task(Obj *);
extern void func_09BB6C40_game_task(Obj *);
extern void func_09BB6C98_game_task(Obj *, s32);
extern void func_09BB67C8_game_task(Obj *, s32);

void func_09BB5340_game_task(Obj *p, s32 mode) {
    if (p->b564 != 0) {
        p->b564 = 5;
    }
    p->w410 |= 8;
    switch (p->b1D5) {
    case 0:
        switch (mode) {
        case 0:
        case 1:
        case 2:
        default:
            p->b1D5 = 2;
            func_09A8B328_game_task(p, 0x57E, 0x57F);
            if (mode == 0 || mode == 2) {
                func_088D5C74(p, 0x57D, 0, 0);
                p->h672 = 0;
                p->b60E = 0;
                p->w414 = 0;
                func_09CB1C58(p, 2, 1.0f);
            } else {
                p->w414 = 0;
                func_088D5C74(p, 0x57D, 0, 0x78);
                func_09BB6C10_game_task(p);
            }
            break;
        case 3:
            p->b1D5++;
            func_09A8B328_game_task(p, 0x58B, 0x58C);
            func_088D5C74(p, 0x58A, 0, 0);
            p->h672 = 0;
            p->b60E = 0;
            p->w414 = 0;
            func_09CB1C58(p, 2, 1.0f);
            break;
        case 4:
            p->b1D5++;
            func_088D5C74(p, 0x3F5, 4, 0);
            p->h672 = 0;
            p->b60E = 0;
            p->w414 = 0;
            func_09CB1C58(p, 2, 1.0f);
            break;
        case 5:
            p->b1D5++;
            p->w414 = 0;
            func_088D5C74(p, 0x3F4, 0, 0);
            p->h672 = 0;
            p->b60E = 0;
            func_09CB1C58(p, 2, 1.0f);
            break;
        }
        p->w410 |= 8;
        p->b67C = p->b67D;
        if (p->h646 < p->b67C) {
            p->b67C = p->h646;
        }
        func_09A6F4C0_game_task(p, 0, 0, 0);
        break;
    case 1:
        func_09BB6C10_game_task(p);
        if (!(p->hBC & 1)) {
            p->b1D5++;
            func_09A8B328_game_task(p, 0x57E, 0x57F);
            switch (mode) {
            case 5:
            default:
                func_088D5C74(p, 0x57D, 0, 0x1E);
                break;
            case 3:
                func_088D5C74(p, 0x57D, 0, 0x28);
                break;
            case 4:
                func_088D5C74(p, 0x57D, 0, 0xE);
                break;
            }
        }
        break;
    case 2:
    default:
        func_09BB6C10_game_task(p);
        if (func_08864408(40.0f, p->anim, 0) != 0) {
            if ((s32)(p->h1E6 == D_089CC438->unk28) == 1) {
                if (p->w1124 != 2 || p->h55A <= 0) {
                    if ((u8)func_09BB6A68_game_task(p) == 0) {
                        func_09BB6C40_game_task(p);
                        func_09A67778_game_task(p, 1, 0xE, 5);
                    } else {
                        func_09BB6C40_game_task(p);
                        func_09A67778_game_task(p, 1, 0, 5);
                    }
                } else {
                    func_09BB6C98_game_task(p, 1);
                    if (p->w414 > 0) {
                        p->w414--;
                    }
                    if (p->w414 <= 0) {
                        func_09BB67C8_game_task(p, 0);
                    }
                }
            } else {
                func_09A8B328_game_task(p, 0x57E, 0x57F);
            }
        }
        break;
    }
}
