/* unit_09AE1FA8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AE1FA8_game_task.
 * Owns the jump table jtbl_09C0D318_game_task (6 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09AE1B70_game_task(Unk09AC46B0 *obj, int arg);

void func_09AE1FA8_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09AE1B70_game_task(obj, 0);
        break;
    case 1:
        func_09AE1B70_game_task(obj, 1);
        break;
    case 2:
        func_09AE1B70_game_task(obj, 2);
        break;
    case 3:
        func_09AE1B70_game_task(obj, 3);
        break;
    case 4:
        func_09AE1B70_game_task(obj, 4);
        break;
    case 5:
        func_09AE1B70_game_task(obj, 5);
        break;
    }
}
