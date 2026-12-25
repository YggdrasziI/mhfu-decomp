/* unit_09B023F0: 0x09B023F0-0x09B02480, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B023F0_game_task.
 */
#include "unk_objects.h"

/* func_09B023F0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern void func_09B02500_game_task(Unk09AC46B0 *p, s32 mode);
extern void func_09B02B38_game_task(Unk09AC46B0 *p);
extern void func_09B02480_game_task(Unk09AC46B0 *p);

void func_09B023F0_game_task(Unk09AC46B0 *p) {
    p->unk35E = 10;
    p->unk2BA = 10;
    switch (p->unk299) {
    case 0:
        func_09B02500_game_task((Unk09AC46B0 *)(char *)p, 0);
        break;
    case 1:
        func_09B02500_game_task((Unk09AC46B0 *)(char *)p, 1);
        break;
    case 2:
        func_09B02B38_game_task((Unk09AC46B0 *)(char *)p);
        break;
    case 3:
        func_09B02480_game_task((Unk09AC46B0 *)(char *)p);
        break;
    }
}
