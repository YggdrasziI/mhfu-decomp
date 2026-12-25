/* unit_09B69CD8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B69CD8_game_task.
 */
#include "unk_monsters.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;
extern s32 __ptmf_test(f32 *);
extern F2 D_09BFDC58_game_task;
extern f32 D_09BFDC60_game_task;
extern F2 D_09BFDC68_game_task;
extern f32 D_09BFDC70_game_task;
extern F2 D_09BFDC78_game_task;
extern f32 D_09BFDC80_game_task;

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09B69CD8_game_task(char *o) {
    char *e;

    e = get_entry(D_09C121B0_game_task, *(u8 *)(o + 0x15));
    switch (*(u8 *)(o + 0xD)) {
    case 2:
    case 3:
    case 4:
    case 7:
    case 8:
    case 9:
    case 0xA:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x16:
        *(u8 *)(o + 0x1D) = 0x63;
        if (*(u16 *)(e + 0x324) == *(s16 *)(o + 0xC2) && *(u8 *)(o + 0x14) != 0 && *(u8 *)(e + 0x1D4) < 2) {
            return;
        }
        *(u8 *)(o + 0x14) = 0;
        {
            F3 sp34;
            sp34.a = D_09BFDC58_game_task.a;
            sp34.b = D_09BFDC58_game_task.b;
            sp34.c = D_09BFDC60_game_task;
            if (__ptmf_test((f32 *)&sp34) != 0) {
                *(PMF *)(o + 0x78) = *(PMF *)&sp34;
            }
        }
        return;
    case 0x17:
        if (*(u16 *)(e + 0x324) == 0x413) {
            *(u8 *)(o + 0x1D) = 0x63;
        }
        if (*(u16 *)(e + 0x324) == 0x413 || *(u16 *)(e + 0x324) == 0x415) {
            if (*(u8 *)(o + 0x14) != 0 && (u32)(*(u8 *)(e + 0x298) - 4) >= 2) {
                return;
            }
        }
        *(u8 *)(o + 0x14) = 0;
        {
            F3 sp28;
            sp28.a = D_09BFDC68_game_task.a;
            sp28.b = D_09BFDC68_game_task.b;
            sp28.c = D_09BFDC70_game_task;
            if (__ptmf_test((f32 *)&sp28) != 0) {
                *(PMF *)(o + 0x78) = *(PMF *)&sp28;
            }
        }
        return;
    default:
        if (*(u16 *)(e + 0x324) == *(s16 *)(o + 0xC2) && *(u8 *)(o + 0x14) != 0 && *(u8 *)(e + 0x1D4) < 2) {
            return;
        }
        *(u8 *)(o + 0x14) = 0;
        {
            F3 sp1C;
            sp1C.a = D_09BFDC78_game_task.a;
            sp1C.b = D_09BFDC78_game_task.b;
            sp1C.c = D_09BFDC80_game_task;
            if (__ptmf_test((f32 *)&sp1C) != 0) {
                *(PMF *)(o + 0x78) = *(PMF *)&sp1C;
            }
        }
        return;
    }
}

}
