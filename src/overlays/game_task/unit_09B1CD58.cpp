/* unit_09B1CD58: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B1CD58_game_task, with its jump
 * table jtbl_09C0E4B8_game_task (8 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern "C" {
extern void func_09B1CE10_game_task(Unk09AC46B0 *);
extern void func_09B1CE58_game_task(Unk09AC46B0 *);
extern void func_09B1CE88_game_task(Unk09AC46B0 *);
extern void func_09B1CEB8_game_task(Unk09AC46B0 *);
extern void func_09B1CF80_game_task(Unk09AC46B0 *);
void func_09B1CD58_game_task(Unk09AC46B0 *p);
}

void func_09B1CD58_game_task(Unk09AC46B0 *p) {
    switch (p->unk298) {
    case 0:
        func_09B1CE10_game_task(p);
        break;
    case 1:
        func_09B1CE58_game_task(p);
        break;
    case 2:
        func_09B1CE10_game_task(p);
        break;
    case 3:
        func_09B1CE88_game_task(p);
        break;
    case 4:
        func_09B1CEB8_game_task(p);
        break;
    case 5:
        func_09B1CF80_game_task(p);
        break;
    case 6:
        func_09B1CEB8_game_task(p);
        break;
    case 7:
        func_09B1CEB8_game_task(p);
        break;
    }
}
