/* unit_09BB3FA8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB3FA8_game_task.
 */

#include "unk_objects.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0x80];
    char anim[4];
    char pad84[0x38];
    u16 hBC;
    char padBE[0x117];
    u8 b1D5;
    char pad1D6[0x4A6];
    u8 b67C;
    u8 b67D;
} Obj;

extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_09CA8098(Obj *, s32);

void func_09BB3FA8_game_task(Obj *p, s32 mode) {
    switch (p->b1D5) {
    case 0:
        p->b1D5++;
        func_09A6F4C0_game_task(p, 0, 1, 0);
        if (mode == 0) {
            func_088D5C74(p, 0x57C, 2, 0);
        } else {
            func_088D5C74(p, 0x57C, 2, 6);
        }
        p->b67C = p->b67D;
        break;
    case 1:
    default:
        if (!(p->hBC & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
        } else if (func_08864348(44.0f, (UnkObj_A_80 *)p->anim, 0) != 0) {
            func_09CA8098(p, 3);
        }
        break;
    }
}
