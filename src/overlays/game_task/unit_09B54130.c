/* unit_09B54130: 0x09B54130-0x09B541B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B54130_game_task.
 */
#include "unk_objects.h"

/* func_09B54130_game_task: dispatches on the byte at +0x299 (0-3) to one of
 * four handlers. */
typedef unsigned char u8;

extern void func_09B53BB0_game_task(Unk09AC46B0 *);
extern void func_09B53CD0_game_task(Unk09AC46B0 *);
extern void func_09B53E18_game_task(Unk09AC46B0 *);
extern void func_09B54088_game_task(Unk09AC46B0 *);

void func_09B54130_game_task(Unk09AC46B0 *o) {
    switch (o->unk299) {
    case 0:
        func_09B53BB0_game_task((Unk09AC46B0 *)(char *)o);
        break;
    case 1:
        func_09B53CD0_game_task((Unk09AC46B0 *)(char *)o);
        break;
    case 2:
        func_09B53E18_game_task((Unk09AC46B0 *)(char *)o);
        break;
    case 3:
        func_09B54088_game_task((Unk09AC46B0 *)(char *)o);
        break;
    }
}
