/* unit_09B4FCB8: 0x09B4FCB8-0x09B4FD40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4FCB8_game_task.
 */
#include "unk_objects.h"

/* func_09B4FCB8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09B4FBE0_game_task(Unk09AC46B0 *p);
extern void func_09B4FC48_game_task(Unk09AC46B0 *p);
extern void func_09B4FC50_game_task(Unk09AC46B0 *p);

void func_09B4FCB8_game_task(Unk09AC46B0 *p) {
    switch (p->unk299) {
    case 0:
        func_09B4FBE0_game_task(p);
        break;
    case 1:
        func_09B4FBE0_game_task(p);
        break;
    case 2:
        func_09B4FC48_game_task(p);
        break;
    case 3:
        func_09B4FC50_game_task(p);
        break;
    }
}
