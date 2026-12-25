/* unit_09A8ADB8: 0x09A8ADB8-0x09A8AEB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8ADB8_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09A8AEB0_game_task(UnkObj_A *p);
void func_09BA09E0_game_task(UnkObj_A *p);
void func_09BA32C8_game_task(UnkObj_A *p);
void func_09BA44A0_game_task(UnkObj_A *p);
void func_09BA6990_game_task(UnkObj_A *p);
void func_09BA7DF0_game_task(UnkObj_A *p);
void func_09BA8F20_game_task(UnkObj_A *p);
void func_09BAAEF8_game_task(UnkObj_A *p);
void func_09BAE378_game_task(UnkObj_A *p);
void func_09BB2AF8_game_task(UnkObj_A *p);
void func_09BB4E18_game_task(UnkObj_A *p);

void func_09A8ADB8_game_task(UnkObj_A *p) {
    if (((u8 *)p)[0x299] == 0x63) {
        func_09A8AEB0_game_task((UnkObj_A *)(u8 *)p);
        return;
    }
    switch (((u8 *)p)[0x1E8]) {
    case 0:
        func_09BA09E0_game_task(p);
        break;
    case 1:
    case 5:
        func_09BA32C8_game_task(p);
        break;
    case 2:
        func_09BA44A0_game_task(p);
        break;
    case 3:
        func_09BA6990_game_task((UnkObj_A *)(u8 *)p);
        break;
    case 4:
        func_09BA7DF0_game_task(p);
        break;
    case 6:
        func_09BA8F20_game_task(p);
        break;
    case 7:
        func_09BAAEF8_game_task(p);
        break;
    case 8:
        func_09BAE378_game_task(p);
        break;
    case 9:
        func_09BB2AF8_game_task(p);
        break;
    case 10:
        func_09BB4E18_game_task((UnkObj_A *)(u8 *)p);
        break;
    }
}
