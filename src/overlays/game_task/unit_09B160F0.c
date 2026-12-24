/* unit_09B160F0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B160F0_game_task, and its jump
 * table jtbl_09C0E238_game_task (.rodata, 8 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09B17778_game_task(char *a0);
void func_09B17CE8_game_task(UnkObj_A *a0);
void func_09B17FE0_game_task(char *a0);
void func_09B19848_game_task(char *a0);
void func_09B1A388_game_task(UnkObj_A *a0);
void func_09B1B898_game_task(char *a0);
void func_09B1C3F0_game_task(char *a0);
void func_09B1C7F8_game_task(char *a0);

void func_09B160F0_game_task(char *a0)
{
    *(u8 *)(a0 + 0x460) = *(u8 *)(a0 + 0x298);
    *(u8 *)(a0 + 0x461) = *(u8 *)(a0 + 0x299);
    switch (*(u8 *)(a0 + 0x298)) {
    case 0:
        func_09B17778_game_task(a0);
        break;
    case 1:
        func_09B17CE8_game_task((UnkObj_A *)a0);
        break;
    case 2:
        func_09B17FE0_game_task(a0);
        break;
    case 3:
        func_09B19848_game_task(a0);
        break;
    case 4:
        func_09B1A388_game_task((UnkObj_A *)a0);
        break;
    case 5:
        func_09B1B898_game_task(a0);
        break;
    case 6:
        func_09B1C3F0_game_task(a0);
        break;
    case 7:
        func_09B1C7F8_game_task(a0);
        break;
    }
}
