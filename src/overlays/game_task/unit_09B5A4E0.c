/* unit_09B5A4E0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B5A4E0_game_task, and its jump
 * table jtbl_09C0F990_game_task (.data, 6 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09B5A078_game_task(UnkObj_A *obj);
void func_09B5A100_game_task(void *obj, int arg);
void func_09B5A298_game_task(UnkObj_A *obj, int arg);
void func_09B5A3A0_game_task(void *obj);

void func_09B5A4E0_game_task(void *obj) {
    switch (*(u8 *)((char *)obj + 0x299)) {
    case 0:
        func_09B5A078_game_task((UnkObj_A *)obj);
        break;
    case 1:
        func_09B5A100_game_task(obj, 0);
        break;
    case 2:
        func_09B5A298_game_task((UnkObj_A *)obj, 0);
        break;
    case 3:
        func_09B5A3A0_game_task(obj);
        break;
    case 4:
        func_09B5A100_game_task(obj, 1);
        break;
    case 5:
        func_09B5A298_game_task((UnkObj_A *)obj, 1);
        break;
    }
}
