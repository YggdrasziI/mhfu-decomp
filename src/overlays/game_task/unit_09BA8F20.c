/* unit_09BA8F20: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA8F20_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define B(o, k) (*(u8 *)((o) + (k)))

extern void func_09BA90A8_game_task(Unk09A652A0 *, s32);
extern void func_09BA9660_game_task(UnkObj_A *, s32);
extern void func_09BA97F0_game_task(Unk09A652A0 *, s32);
extern void func_09BA9B70_game_task(Unk09A652A0 *, s32);
extern void func_09BA9DC0_game_task(Unk09A652A0 *, s32);
extern void func_09BAA078_game_task(Unk09A652A0 *, s32);
extern void func_09BAA5E8_game_task(UnkObj_A *);
extern void func_09BAA818_game_task(UnkObj_A *);
extern void func_09BAA8A8_game_task(Unk09A652A0 *);

void func_09BA8F20_game_task(UnkObj_A *p) {
    switch (p->unk299) {
    case 0:
        func_09BA90A8_game_task((Unk09A652A0 *)(char *)p, 0);
        break;
    case 1:
        func_09BA9660_game_task(p, 0);
        break;
    case 2:
        func_09BA97F0_game_task((Unk09A652A0 *)(char *)p, 0);
        break;
    case 3:
        func_09BA9B70_game_task((Unk09A652A0 *)(char *)p, 0);
        break;
    case 4:
        func_09BA9DC0_game_task((Unk09A652A0 *)(char *)p, 0);
        break;
    case 5:
        func_09BAA078_game_task((Unk09A652A0 *)(char *)p, 0);
        break;
    case 6:
        func_09BAA5E8_game_task((UnkObj_A *)(char *)p);
        break;
    case 7:
        func_09BAA818_game_task((UnkObj_A *)(char *)p);
        break;
    case 8:
        func_09BAA8A8_game_task((Unk09A652A0 *)(char *)p);
        break;
    case 9:
        func_09BA90A8_game_task((Unk09A652A0 *)(char *)p, 1);
        break;
    case 10:
        func_09BA90A8_game_task((Unk09A652A0 *)(char *)p, 2);
        break;
    case 11:
        func_09BA90A8_game_task((Unk09A652A0 *)(char *)p, 3);
        break;
    case 12:
        func_09BA9660_game_task(p, 1);
        break;
    case 13:
        func_09BA9660_game_task(p, 2);
        break;
    case 14:
        func_09BA9660_game_task(p, 3);
        break;
    case 15:
        func_09BA97F0_game_task((Unk09A652A0 *)(char *)p, 1);
        break;
    case 16:
        func_09BA97F0_game_task((Unk09A652A0 *)(char *)p, 2);
        break;
    case 17:
        func_09BA9B70_game_task((Unk09A652A0 *)(char *)p, 1);
        break;
    case 18:
        func_09BA9DC0_game_task((Unk09A652A0 *)(char *)p, 1);
        break;
    case 19:
        func_09BA9DC0_game_task((Unk09A652A0 *)(char *)p, 2);
        break;
    case 20:
        func_09BAA078_game_task((Unk09A652A0 *)(char *)p, 1);
        break;
    }
}
