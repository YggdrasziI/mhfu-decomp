/* unit_09B5ACC8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B5ACC8_game_task.
 * Owns the jump table jtbl_09C0F9F8_game_task (8 words, .data).
 */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09B58688_game_task(Unk09AC46B0 *p);
void func_09B586F0_game_task(Unk09AC46B0 *p);
void func_09B59960_game_task(Unk09AC46B0 *p);
void func_09B59FE0_game_task(Unk09AC46B0 *self);
void func_09B5A4E0_game_task(Unk09AC46B0 *obj);
void func_09B5A918_game_task(Unk09AC46B0 *p);
void func_09B5A9A0_game_task(Unk09AC46B0 *p);
void func_09B5AA38_game_task(Unk09AC46B0 *p);

/* func_09B5ACC8_game_task: dispatches on the +0x298 state. */
void func_09B5ACC8_game_task(Unk09AC46B0 *p) {
    switch (p->unk298) {
    case 0:
        func_09B58688_game_task(p);
        break;
    case 1:
        func_09B586F0_game_task(p);
        break;
    case 2:
        func_09B59960_game_task(p);
        break;
    case 3:
        func_09B59FE0_game_task(p);
        break;
    case 4:
        func_09B5A4E0_game_task(p);
        break;
    case 5:
        func_09B5A918_game_task(p);
        break;
    case 6:
        func_09B5A9A0_game_task(p);
        break;
    case 7:
        func_09B5AA38_game_task(p);
        break;
    }
}
