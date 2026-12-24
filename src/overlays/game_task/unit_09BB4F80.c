/* unit_09BB4F80: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB4F80_game_task.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define B(p, k) (*(u8 *)((char *)(p) + (k)))
#define SB(p, k) (*(s8 *)((char *)(p) + (k)))

typedef struct Obj {
    char pad0[0x80];
    char anim[4];
    char pad84[0x38];
    u16 hBC;
    char padBE[0x117];
    u8 b1D5;
    char pad1D6[0x1];
    u8 b1D7;
    char pad1D8[0xE];
    u16 h1E6;
    char pad1E8[0xC];
    s32 w1F4;
    char pad1F8[0x128];
    s16 h320;
    char pad322[0x15E];
    s32 w480;
    s32 w484;
    char pad488[0x14];
    u16 h49C;
    char pad49E[0xBC];
    s16 h55A;
    char pad55C[0x8];
    u8 b564;
    char pad565[0x91];
    u8 b5F6;
    char pad5F7[0x17];
    u8 b60E;
    char pad60F[0x33];
    s16 h642;
    u8 b644;
    u8 b645;
    s16 h646;
    char pad648[0x2A];
    s16 h672;
    char pad674[0x8];
    u8 b67C;
    u8 b67D;
    char pad67E[0x8];
    u16 h686;
    char pad688[0xA77];
    u8 b10FF;
    char pad1100[0x24];
    s32 w1124;
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09A8B328_game_task(Obj *, u16, u16);
extern u8 func_08864408(f32, char *, s32);
extern u8 func_08864348(f32, char *, s32);
extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern u8 func_09BB6A68_game_task(Obj *);
extern void func_09B651F8_game_task(Unk09C18FD0 *, Obj *);
extern u8 func_0884FA5C(char *, s32);
extern s32 func_088D72A4(Obj *, u16, s16, u8);
extern u16 func_088D7AD8(Obj *, u16, u8);
extern void func_088D8000(Obj *);
extern u16 func_088147C8(Unk089CBBE4 *);

void func_09BB4F80_game_task(Obj *p, s32 mode) {
    u8 k;
    u16 a;
    s32 ang;

    if (p->b564 != 0) {
        p->b564 = 5;
    }
    switch (p->b1D5) {
    case 0:
        p->b1D5++;
        p->b1D7 = 0xFF;
        func_09A6F4C0_game_task(p, 0, 1, 0);
        if (mode == 0) {
            func_09A8B328_game_task(p, 0x581, 0x582);
            func_088D5C74(p, 0x580, 0, 0);
        } else {
            func_09A8B328_game_task(p, 0x588, 0x589);
            func_088D5C74(p, 0x587, 0, 0);
        }
        p->b60E = func_09BB6A68_game_task(p);
        func_09B651F8_game_task(D_09C18FD0_game_task, p);
        p->h672 = 0;
        k = p->b5F6;
        if (k != 0xFF) {
            if ((s32)(p->h1E6 == B((char *)D_089CC438, 0x28)) == 1) {
                if (func_0884FA5C((char *)D_089CC438, 1) == 0) {
                    func_088D72A4(p, D_089CC438->unk6AEA6[p->b5F6].unk0, -1, 0);
                }
                if (k == p->h686) {
                    if (D_089CC438->unk6AEA6[p->h686].unk2 <= 0) {
                        p->h686 = func_088D7AD8(p, 0x18, 2);
                        p->h646 = D_089CC438->unk6AEA6[p->h686].unk2;
                        func_088D8000(p);
                    }
                }
            }
            p->h642 = p->h646;
            p->b645 = p->b67D;
            p->b644 = p->b67C;
            p->b10FF = p->b5F6;
        }
        break;
    case 1:
    case 2:
    default:
        if (func_08864348(8.0f, p->anim, 1)) {
            if (p->b1D5 == 1) {
                p->b1D5++;
            }
        }
        if (!(p->hBC & 1)) {
            func_09A67778_game_task(p, 1, 7, 5);
        } else if (func_08864408(mode == 0 ? 40.0f : 22.0f, p->anim, 0) != 0) {
            if ((p->w484 & 0x4000) && p->h55A >= 0x4B) {
                if (p->w480 & 0xF00000) {
                    a = p->h49C + 0x4000;
                    if (SB((char *)D_089CC438, 0x6ADE4) == 1) {
                        a = a - (p->w1F4 - 0x4000 - func_088147C8(D_089CBBE4));
                    }
                    if (a < 0x5C72) {
                        ang = p->w1F4 - 0x4000;
                        p->w1F4 = ang & 0xFFFF;
                        p->h320 = ang;
                    } else if (a >= 0xA38E) {
                        ang = p->w1F4 + 0x4000;
                        p->w1F4 = ang & 0xFFFF;
                        p->h320 = ang;
                    }
                    func_09A67778_game_task(p, 0, 0x1C, 4);
                } else {
                    func_09A67778_game_task(p, 1, 8, 4);
                }
            } else if (p->w1124 == 2) {
                func_09A67778_game_task(p, 1, 0xF, 5);
            }
        }
        break;
    }
}
