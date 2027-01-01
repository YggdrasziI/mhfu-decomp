/* unit_09B56080: 0x09B56080-0x09B560B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B56080_game_task.
 */
#include "unk_objects.h"

/* func_09B56080_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09B56078_game_task(Unk09AC46B0 *a0);

void func_09B56080_game_task(Unk09AC46B0 *a0) {
    switch (*((u8 *)&a0->unk299)) {
    case 0:
        func_09B56078_game_task(a0);
        break;
    }
}
