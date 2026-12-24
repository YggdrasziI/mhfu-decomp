/* unit_09A609D8: 0x09A609D8-0x09A60D80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A609D8_game_task.
 */
#include "unk_parts.h"
#include "unk_files.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef struct V38_0 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual s32 vfunc_18(u16); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(u16, s32, s32, s32, s32, s32); virtual s32 vfunc_38(); } V38_0;

struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern F2 D_09BB7380_game_task;
extern f32 D_09BB7388_game_task;
extern V38_0 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern s32 D_089CC01C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F06C *D_09A4F06C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760;
extern s32 __ptmf_test(f32 *);
extern void func_088B96D8(V38_0 *, s32, s32);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_08885870(Unk08A62D8C *, s32, s32);
extern void func_09A62EF0_game_task(char *);
extern void func_08885530(Unk08A62D8C *, s32);
extern void func_088807CC(Unk08A62D8C *, u16);
extern void func_088C6A90(Unk09A4F060 *);
extern void func_088DDF50(Unk09A4F0D0 *, s32);
extern void func_09C2C0F8(Unk09D19760 *);
extern void func_09A65130_game_task(Unk08A62D90 *, u16);
extern void func_08890144(Unk08A631A0 *, s32, s32);
extern s32 func_088901E0(Unk08A631A0 *, ...);
extern void func_088901F8(Unk08A631A0 *, u16, s32);
extern void func_088C6A3C(Unk09A4F060 *);
extern s32 func_09A62C10_game_task(char *);
extern void func_088CDBF4(Unk09A4F06C *, s32);
extern s32 func_088C6AD4(Unk09A4F060 *);
extern void func_09A63988_game_task(char *);
extern void func_09A60D80_game_task(char *);
extern u8 func_08881970(Unk08A62D8C *);
extern void func_088B97A0(V38_0 *);
extern void func_0884D754(s32, s16, s8, s32);
extern void func_088DB0B0(Unk09A4F0C4 *, s32);
extern void func_088DB338(Unk09A4F0C4 *);
extern void func_09A62E70_game_task(char *, s32);
extern void func_0888571C(Unk08A62D8C *, s32, s32);

void func_09A609D8_game_task(char *arg0, s32 arg1, s32 arg2, s32 arg3) {
    F3 sp14;

    switch (*(s32 *)(arg0 + 0x34)) {
    case 0:
        if (*(u16 *)(arg0 + 0x1C) == D_089CC438->unk6AF0E) {
            *(s32 *)(arg0 + 0x54) |= 8;
        } else {
            func_088B96D8(D_089CC434, 1, 0);
        }
        *(s32 *)(arg0 + 0x60) = 8;
        *(s32 *)(arg0 + 0x64) = 0;
        func_08882B58(D_08A62D8C, 0, *(s32 *)(arg0 + 0x60));
        func_08885870(D_08A62D8C, *(s32 *)(arg0 + 0x60), 0);
        func_09A62EF0_game_task(arg0);
        (*(s32 *)(arg0 + 0x34))++;
        break;
    case 1:
        if ((*(s32 *)(arg0 + 0x64))++ < *(s32 *)(arg0 + 0x60)) {
            break;
        }
        (*(s32 *)(arg0 + 0x34))++;
        break;
    case 2:
        func_08885530(D_08A62D8C, 1);
        (*(s32 *)(arg0 + 0x34))++;
        break;
    case 3:
        func_088807CC(D_08A62D8C, 0);
        (*(s32 *)(arg0 + 0x34))++;
        break;
    case 4:
        func_088C6A90(D_09A4F060);
        func_088DDF50(D_09A4F0D0, 0);
        func_09C2C0F8(D_09D19760);
        func_09A65130_game_task(D_08A62D90, *(u16 *)(arg0 + 0x1C));
        D_089CC438->unk6AF0E = *(u16 *)(arg0 + 0x1C);
        D_09A4F060->unk288 = *(u16 *)(arg0 + 0x1C);
        *(char **)(arg0 + 0x50) = arg0 + 0x20;
        *(s32 *)(arg0 + 0x4C) = 0;
        (*(s32 *)(arg0 + 0x34))++;
        break;
    case 5:
        if (D_089CC434->vfunc_38() != 0) {
            break;
        }
        func_08890144(D_08A631A0, (u16)(D_089CC438->unk6AF0E + 0x15A6), 4);
        (*(s32 *)(arg0 + 0x34))++;
    case 6:
        if (func_088901E0(D_08A631A0) != 0) {
            break;
        }
        func_088901F8(D_08A631A0, (u16)(D_089CC438->unk6AF0E + 0x15A6), 4);
        func_088C6A3C(D_09A4F060);
        *(s32 *)(arg0 + 0x44) = 0;
        (*(s32 *)(arg0 + 0x34))++;
    case 7:
        if (func_09A62C10_game_task(arg0) == 0) {
            break;
        }
        (*(s32 *)(arg0 + 0x34))++;
    case 8:
        func_088CDBF4(D_09A4F06C, *(u16 *)(arg0 + 0x1C));
        {
            u16 t = func_088C6AD4(D_09A4F060);
            D_08A62D90->unk19 = t;
        }
        func_09A63988_game_task(arg0);
        func_09A60D80_game_task(arg0);
        (*(s32 *)(arg0 + 0x34))++;
    case 9:
        if (func_08881970(D_08A62D8C)) {
            break;
        }
        func_088B97A0(D_089CC434);
        func_0884D754(D_089CC01C, 1, 0, 1);
        func_088DB0B0(D_09A4F0C4, 1);
        func_088DB338(D_09A4F0C4);
        func_09A62E70_game_task(arg0, D_089CC438->unk6AF0E);
        func_0888571C(D_08A62D8C, 1, 1);
        sp14.a = D_09BB7380_game_task.a;
        sp14.b = D_09BB7380_game_task.b;
        sp14.c = D_09BB7388_game_task;
        if (__ptmf_test((f32 *)&sp14) != 0) {
            *(PMF *)(arg0 + 0x4) = *(PMF *)&sp14;
        }
        *(s32 *)(arg0 + 0x34) = 0;
        break;
    }
}

}
