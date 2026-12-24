/* unit_09AE1AC8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AE1AC8_game_task.
 * Owns the jump table at 0x09C0D2E0 (7 words, 0x1C bytes; jtbl_09C0D2E0_game_task).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

void func_09AE1360_game_task(UnkObj_A *p, s32 a1);
void func_09AE1490_game_task(char *p);
void func_09AE15D0_game_task(char *p);
void func_09AE1710_game_task(char *p);
void func_09AE1850_game_task(UnkObj_A *p);
void func_09AE19A0_game_task(char *p);

void func_09AE1AC8_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09AE1360_game_task((UnkObj_A *)p, 0);
        break;
    case 1:
        func_09AE1490_game_task(p);
        break;
    case 2:
        func_09AE15D0_game_task(p);
        break;
    case 3:
        func_09AE1710_game_task(p);
        break;
    case 4:
        func_09AE1850_game_task((UnkObj_A *)p);
        break;
    case 5:
        func_09AE19A0_game_task(p);
        break;
    case 6:
        func_09AE1360_game_task((UnkObj_A *)p, 1);
        break;
    }
}
