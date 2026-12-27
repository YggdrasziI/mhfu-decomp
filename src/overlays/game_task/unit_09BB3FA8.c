/* unit_09BB3FA8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB3FA8_game_task.
 */

#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09CA8098(Unk09A652A0 *, s32);

void func_09BB3FA8_game_task(Unk09A652A0 *p, s32 mode) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        func_09A6F4C0_game_task(p, 0, 1, 0);
        if (mode == 0) {
            func_088D5C74(p, 0x57C, 2, 0);
        } else {
            func_088D5C74(p, 0x57C, 2, 6);
        }
        p->unk67C = p->unk67D;
        break;
    case 1:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
        } else if (func_08864348(44.0f, (UnkObj_A_80 *)&p->unk80, 0) != 0) {
            func_09CA8098(p, 3);
        }
        break;
    }
}
