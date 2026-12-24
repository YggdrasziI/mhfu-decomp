/* unit_09B68D30: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B68D30_game_task.
 */
#include "unk_player.h"
#include "unk_main.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A631A0 *D_08A631A0;
extern F2 D_09BFC960_game_task;
extern f32 D_09BFC968_game_task;
extern s32 __ptmf_test(f32 *);
extern char *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s16 func_088DA398(UnkObj_A *, u8);
extern void func_09B69058_game_task(char *, UnkObj_A *);

void func_09B68D30_game_task(char *o) {
    char *e;
    s16 v;

    e = func_088DCEBC(D_09A4F0C4, *(u8 *)(o + 0x15));
    if (**(s16 **)(o + 0x34) == 0x7E && *(u8 *)(o + 0xD) != 0x44) {
        func_09B69058_game_task(o, (UnkObj_A *)e);
    }
    if (*(u8 *)(e + 0x33C) != 0 || *(u8 *)(e + 0x558) != 0) {
        *(u8 *)(o + 0x1D) += 1;
    }
    switch (*(u8 *)(o + 0xD)) {
    case 8:
        if (*(u16 *)(e + 0x324) == *(s16 *)(o + 0xC2) || *(u16 *)(e + 0x324) == 0x57F) {
            return;
        }
        break;
    case 0x64:
        if (*(u16 *)(e + 0x324) == *(s16 *)(o + 0xC2) || *(u16 *)(e + 0x324) == 0x57E) {
            return;
        }
        break;
    case 0xB:
    case 0x56:
        if (--*(s16 *)(o + 0xC4) > 0) {
            return;
        }
        break;
    case 0x13:
        if (*(u16 *)(e + 0x324) == *(s16 *)(o + 0xC2)) {
            *(u8 *)(o + 0x1D) = 0x63;
            return;
        }
        break;
    case 0x60:
    case 0x61:
        if (*(u8 *)(o + 0x1D) > 0) {
            return;
        }
        break;
    case 0x11:
        if (func_088900C4(D_08A631A0, 1) % 3 == 0) {
            v = func_088DA398((UnkObj_A *)e, 4);
            if (v > 0) {
                *(u16 *)(o + 0x28) |= 2;
                *(u8 *)(o + 0x2A) = v;
            }
            v = func_088DA398((UnkObj_A *)e, 5);
            if (v > 0) {
                *(u16 *)(o + 0x28) |= 4;
                *(u8 *)(o + 0x2A) = v;
            }
            v = func_088DA398((UnkObj_A *)e, 6);
            if (v > 0) {
                *(u16 *)(o + 0x28) |= 1;
                *(u8 *)(o + 0x2A) = v;
            }
        } else {
            *(u16 *)(o + 0x28) &= 0xFFF8;
        }
    default:
        if (*(u16 *)(e + 0x324) == *(s16 *)(o + 0xC2)) {
            return;
        }
        break;
    }
    *(u8 *)(o + 0x14) = 0;
        {
            F3 sp14;
            sp14.a = D_09BFC960_game_task.a;
            sp14.b = D_09BFC960_game_task.b;
            sp14.c = D_09BFC968_game_task;
            if (__ptmf_test((f32 *)&sp14) != 0) {
                *(PMF *)(o + 0x78) = *(PMF *)&sp14;
            }
        }
}

}
