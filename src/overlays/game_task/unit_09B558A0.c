/* unit_09B558A0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B558A0_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09B54F08_game_task(UnkObj_A *p);
void func_09B54F98_game_task(char *p);
void func_09B553E8_game_task(UnkObj_A *p);
void func_09B55468_game_task(char *p);
void func_09B555B0_game_task(UnkObj_A *p);
void func_09B55730_game_task(char *p);

void func_09B558A0_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09B54F08_game_task((UnkObj_A *)p);
        break;
    case 1:
        func_09B54F98_game_task(p);
        break;
    case 2:
        func_09B553E8_game_task((UnkObj_A *)p);
        break;
    case 3:
        func_09B55468_game_task(p);
        break;
    case 4:
        func_09B555B0_game_task((UnkObj_A *)p);
        break;
    case 5:
        func_09B55730_game_task(p);
        break;
    }
}
