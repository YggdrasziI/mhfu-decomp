/* unit_09AF1048: 0x09AF1048-0x09AF10B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF1048_game_task.
 */
#include "unk_objects.h"

/* func_09AF1048_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09AEF0A0_game_task(char *p);
extern void func_09AEF8C0_game_task(UnkObj_A *p);
extern void func_09AEF988_game_task(Unk09AC46B0 *p);

void func_09AF1048_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09AEF0A0_game_task(p);
        break;
    case 1:
        func_09AEF8C0_game_task((UnkObj_A *)p);
        break;
    case 2:
        func_09AEF988_game_task((Unk09AC46B0 *)p);
        break;
    }
}
