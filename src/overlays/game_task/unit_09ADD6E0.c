/* unit_09ADD6E0: 0x09ADD6E0-0x09ADD778, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADD6E0_game_task.
 * Owns the jump table jtbl_09C0D1C8_game_task (6 words, cases 0-5 in order).
 */
#include "unk_objects.h"

/* func_09ADD6E0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

extern void func_09ADD278_game_task(UnkObj_A *p);
extern void func_09ADD2F8_game_task(UnkObj_A *p);
extern void func_09ADD378_game_task(char *p, s16 mode);
extern void func_09ADD560_game_task(char *p);
extern void func_09ADD620_game_task(UnkObj_A *p);

void func_09ADD6E0_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09ADD278_game_task((UnkObj_A *)p);
        break;
    case 1:
        func_09ADD2F8_game_task((UnkObj_A *)p);
        break;
    case 2:
        func_09ADD378_game_task(p, 0);
        break;
    case 3:
        func_09ADD560_game_task(p);
        break;
    case 4:
        func_09ADD620_game_task((UnkObj_A *)p);
        break;
    case 5:
        func_09ADD378_game_task(p, 1);
        break;
    }
}
