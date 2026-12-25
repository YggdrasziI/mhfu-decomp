/* unit_09BAA818: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAA818_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09BAA818_game_task(UnkObj_A *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_088D5C74(p, 0x584, 0, 0);
        return;
    case 1:
        break;
    }
    if (!(p->unk80.unk10[0].unk2C & 1)) {
        func_09A677F8_game_task(p, 0, 4, 0);
    }
}
