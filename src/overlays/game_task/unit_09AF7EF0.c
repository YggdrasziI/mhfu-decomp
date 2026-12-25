/* unit_09AF7EF0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AF7EF0_game_task.
 * Owns the jump table jtbl_09C0D800_game_task (8 words, cases 0-7 in order).
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09AF5070_game_task(Unk09AC46B0 *);
extern void func_09AF6168_game_task(Unk09AC46B0 *);
extern void func_09AF62F8_game_task(Unk09AC46B0 *);
extern void func_09AF6C60_game_task(Unk09AC46B0 *);
extern void func_09AF73F8_game_task(Unk09AC46B0 *);
extern void func_09AF7700_game_task(Unk09AC46B0 *);
extern void func_09AF7850_game_task(Unk09AC46B0 *);

void func_09AF7EF0_game_task(Unk09AC46B0 *p) {
    switch (p->unk298) {
    case 0:
        func_09AF5070_game_task(p);
        break;
    case 1:
        func_09AF6168_game_task(p);
        break;
    case 2:
        func_09AF62F8_game_task(p);
        break;
    case 3:
        func_09AF6C60_game_task(p);
        break;
    case 4:
        func_09AF73F8_game_task(p);
        break;
    case 5:
        func_09AF7700_game_task(p);
        break;
    case 6:
        func_09AF7850_game_task(p);
        break;
    case 7:
        func_09AF5070_game_task(p);
        break;
    }
}
