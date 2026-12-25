/* unit_09B5A918: 0x09B5A918-0x09B5A990, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5A918_game_task.
 */
#include "unk_objects.h"

/* func_09B5A918_game_task (game_task.ovl, ULES01213) */
typedef short s16;
typedef unsigned char u8;

extern void func_09B5A578_game_task(Unk09AC46B0 *p);
extern void func_09B5A780_game_task(Unk09AC46B0 *p);
extern void func_09B5A808_game_task(Unk09AC46B0 *p);

void func_09B5A918_game_task(Unk09AC46B0 *p) {
    p->unk35E = 10;
    p->unk2BA = 10;
    switch (p->unk299) {
    case 0:
        func_09B5A578_game_task((Unk09AC46B0 *)(char *)p);
        break;
    case 1:
        func_09B5A780_game_task((Unk09AC46B0 *)(char *)p);
        break;
    case 2:
        func_09B5A808_game_task((Unk09AC46B0 *)(char *)p);
        break;
    }
}
