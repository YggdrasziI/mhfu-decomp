/* unit_09B56010: 0x09B56010-0x09B56078, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B56010_game_task.
 */
#include "unk_objects.h"

/* func_09B56010_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09B55938_game_task(Unk09AC46B0 *p);
extern void func_09B55B60_game_task(Unk09AC46B0 *p);
extern void func_09B55EB0_game_task(Unk09AC46B0 *p);

void func_09B56010_game_task(Unk09AC46B0 *p) {
    switch (p->unk299) {
    case 0:
        func_09B55938_game_task((Unk09AC46B0 *)(char *)p);
        break;
    case 1:
        func_09B55B60_game_task((Unk09AC46B0 *)(char *)p);
        break;
    case 2:
        func_09B55EB0_game_task((Unk09AC46B0 *)(char *)p);
        break;
    }
}
