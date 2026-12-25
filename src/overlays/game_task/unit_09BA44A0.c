/* unit_09BA44A0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA44A0_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09BA4618_game_task(UnkObj_A *);
extern void func_09BA47E0_game_task(Unk09A652A0 *, s32);
extern void func_09BA4B28_game_task(Unk09A652A0 *);
extern void func_09BA4E60_game_task(Unk09A652A0 *, s32);
extern void func_09BA5078_game_task(UnkObj_A *);
extern void func_09BA50F8_game_task(Unk09A652A0 *);
extern void func_09BA54F0_game_task(Unk09A652A0 *, s32);
extern void func_09BA59E0_game_task(Unk09A652A0 *);
extern void func_09BA5B78_game_task(Unk09A652A0 *);
extern void func_09BA5DA8_game_task(Unk09A652A0 *, s32);
extern void func_09BA5FE0_game_task(Unk09A652A0 *);

void func_09BA44A0_game_task(UnkObj_A *p) {
    switch (p->unk299) {
    case 0:
        func_09BA4618_game_task(p);
        break;
    case 1:
        func_09BA47E0_game_task((Unk09A652A0 *)(char *)p, 0);
        break;
    case 2:
        func_09BA4B28_game_task((Unk09A652A0 *)(char *)p);
        break;
    case 3:
        func_09BA4E60_game_task((Unk09A652A0 *)(char *)p, 0);
        break;
    case 4:
        func_09BA5078_game_task(p);
        break;
    case 5:
        func_09BA50F8_game_task((Unk09A652A0 *)(char *)p);
        break;
    case 6:
        func_09BA54F0_game_task((Unk09A652A0 *)p, 0);
        break;
    case 7:
        func_09BA59E0_game_task((Unk09A652A0 *)(char *)p);
        break;
    case 8:
        func_09BA5B78_game_task((Unk09A652A0 *)(char *)p);
        break;
    case 9:
        func_09BA5DA8_game_task((Unk09A652A0 *)(char *)p, 0);
        break;
    case 10:
        func_09BA5FE0_game_task((Unk09A652A0 *)(char *)p);
        break;
    case 11:
        func_09BA47E0_game_task((Unk09A652A0 *)(char *)p, 1);
        break;
    case 12:
        func_09BA4E60_game_task((Unk09A652A0 *)(char *)p, 1);
        break;
    case 13:
        func_09BA4E60_game_task((Unk09A652A0 *)(char *)p, 2);
        break;
    case 14:
        func_09BA4E60_game_task((Unk09A652A0 *)(char *)p, 3);
        break;
    case 15:
        func_09BA54F0_game_task((Unk09A652A0 *)p, 1);
        break;
    case 16:
        func_09BA54F0_game_task((Unk09A652A0 *)p, 2);
        break;
    case 17:
        func_09BA54F0_game_task((Unk09A652A0 *)p, 3);
        break;
    case 18:
        func_09BA54F0_game_task((Unk09A652A0 *)p, 4);
        break;
    case 19:
        func_09BA5DA8_game_task((Unk09A652A0 *)(char *)p, 1);
        break;
    }
}
