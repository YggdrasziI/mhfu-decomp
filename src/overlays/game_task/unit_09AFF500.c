/* unit_09AFF500: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AFF500_game_task.
 * Owns the jump table at 0x09C0DB50 (8 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09AFF5A8_game_task(UnkObj_A *arg0);
void func_09B00200_game_task(UnkObj_A *arg0);
void func_09B012D8_game_task(void *arg0);
void func_09B01668_game_task(UnkObj_A *arg0);
void func_09B023F0_game_task(void *arg0);
void func_09B02CB0_game_task(void *arg0);
void func_09B045F0_game_task(void *arg0);

void func_09AFF500_game_task(void *arg0) {
    switch (*(u8 *)((char *)arg0 + 0x298)) {
    case 0:
        func_09AFF5A8_game_task((UnkObj_A *)arg0);
        break;
    case 1:
        func_09B00200_game_task((UnkObj_A *)arg0);
        break;
    case 2:
        break;
    case 3:
        func_09B012D8_game_task(arg0);
        break;
    case 4:
        func_09B01668_game_task((UnkObj_A *)arg0);
        break;
    case 5:
        func_09B023F0_game_task(arg0);
        break;
    case 6:
        func_09B02CB0_game_task(arg0);
        break;
    case 7:
        func_09B045F0_game_task(arg0);
        break;
    }
}
