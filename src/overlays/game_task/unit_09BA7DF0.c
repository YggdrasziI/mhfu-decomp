/* unit_09BA7DF0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA7DF0_game_task.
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

extern void func_09BA7EF8_game_task(Unk09A652A0 *, s32);
extern void func_09BA8350_game_task(Unk09A652A0 *, s32);
extern void func_09BA8600_game_task(UnkObj_A *);
extern void func_09BA8718_game_task(UnkObj_A *);
extern void func_09BA87D8_game_task(Unk09A652A0 *, s32);
extern void func_09BA8AC0_game_task(Unk09A652A0 *);

void func_09BA7DF0_game_task(UnkObj_A *p) {
    switch (p->unk299) {
    case 0:
        func_09BA7EF8_game_task((Unk09A652A0 *)(char *)p, 0);
        break;
    case 1:
        func_09BA8350_game_task((Unk09A652A0 *)(char *)p, 0);
        break;
    case 2:
        func_09BA8600_game_task(p);
        break;
    case 3:
        func_09BA8718_game_task(p);
        break;
    case 4:
        func_09BA87D8_game_task((Unk09A652A0 *)(char *)p, 0);
        break;
    case 5:
        func_09BA8AC0_game_task((Unk09A652A0 *)(char *)p);
        break;
    case 6:
        func_09BA7EF8_game_task((Unk09A652A0 *)(char *)p, 1);
        break;
    case 7:
        func_09BA7EF8_game_task((Unk09A652A0 *)(char *)p, 2);
        break;
    case 8:
        func_09BA7EF8_game_task((Unk09A652A0 *)(char *)p, 3);
        break;
    case 9:
        func_09BA8350_game_task((Unk09A652A0 *)(char *)p, 1);
        break;
    case 10:
        func_09BA8350_game_task((Unk09A652A0 *)(char *)p, 2);
        break;
    case 11:
        func_09BA87D8_game_task((Unk09A652A0 *)(char *)p, 1);
        break;
    case 12:
        func_09BA87D8_game_task((Unk09A652A0 *)(char *)p, 2);
        break;
    }
}
