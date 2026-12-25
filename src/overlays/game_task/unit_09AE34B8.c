/* unit_09AE34B8: 0x09AE34B8-0x09AE3520, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE34B8_game_task.
 */
#include "unk_objects.h"

/* func_09AE34B8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09AE2AE8_game_task(Unk09AC46B0 *p);
extern void func_09AE2FD8_game_task(Unk09AC46B0 *p);
extern void func_09AE3438_game_task(Unk09AC46B0 *p);

void func_09AE34B8_game_task(Unk09AC46B0 *p) {
    switch (p->unk299) {
    case 0:
        func_09AE2AE8_game_task((Unk09AC46B0 *)(char *)p);
        break;
    case 1:
        func_09AE2FD8_game_task((Unk09AC46B0 *)(char *)p);
        break;
    case 2:
        func_09AE3438_game_task((Unk09AC46B0 *)(char *)p);
        break;
    }
}
