/* unit_09ADB770: 0x09ADB770-0x09ADB828, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADB770_game_task.
 * Owns the jump table jtbl_09C0D138_game_task (8 words).
 */
#include "unk_objects.h"

/* func_09ADB770_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09ADBCE8_game_task(Unk09AC46B0 *p);
extern void func_09ADCED8_game_task(Unk09AC46B0 *p);
extern void func_09ADD200_game_task(Unk09AC46B0 *p);
extern void func_09ADD6E0_game_task(Unk09AC46B0 *p);
extern void func_09ADDD98_game_task(Unk09AC46B0 *p);
extern void func_09ADF658_game_task(Unk09AC46B0 *p);

void func_09ADB770_game_task(Unk09AC46B0 *p) {
    switch (p->unk298) {
    case 0:
        func_09ADBCE8_game_task(p);
        break;
    case 1:
        func_09ADCED8_game_task(p);
        break;
    case 2:
        func_09ADBCE8_game_task(p);
        break;
    case 3:
        func_09ADD200_game_task(p);
        break;
    case 4:
        func_09ADD6E0_game_task(p);
        break;
    case 5:
        func_09ADDD98_game_task(p);
        break;
    case 6:
        func_09ADF658_game_task(p);
        break;
    case 7:
        func_09ADF658_game_task(p);
        break;
    }
}
