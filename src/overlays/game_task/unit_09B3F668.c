/* unit_09B3F668: 0x09B3F668-0x09B3F750, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3F668_game_task, and its jump
 * table jtbl_09C0EEF8_game_task (11 words).
 */
#include "unk_objects.h"

/* func_09B3F668_game_task: dispatches on the byte at +0x299 (0 to 10) to the
 * per-state handlers of the object. */

typedef int s32;
typedef unsigned char u8;

void func_09B3E118_game_task(Unk09AC46B0 *o);
void func_09B3E440_game_task(Unk09AC46B0 *o);
void func_09B3E608_game_task(char *o);
void func_09B3E918_game_task(Unk09AC46B0 *o);
void func_09B3EA78_game_task(Unk09AC46B0 *o);
void func_09B3EDF8_game_task(Unk09AC46B0 *o, s32 a1);
void func_09B3F090_game_task(Unk09AC46B0 *o);
void func_09B3F160_game_task(Unk09AC46B0 *o);
void func_09B3F578_game_task(Unk09AC46B0 *o);

void func_09B3F668_game_task(Unk09AC46B0 *o) {
    switch (o->unk299) {
    case 0:
        func_09B3E118_game_task((Unk09AC46B0 *)(char *)o);
        break;
    case 1:
        func_09B3E440_game_task((Unk09AC46B0 *)(char *)o);
        break;
    case 2:
        func_09B3E608_game_task((char *)o);
        break;
    case 3:
        func_09B3E918_game_task((Unk09AC46B0 *)(char *)o);
        break;
    case 4:
        func_09B3EA78_game_task(o);
        break;
    case 5:
        func_09B3EDF8_game_task(o, 0);
        break;
    case 6:
        func_09B3EDF8_game_task(o, 1);
        break;
    case 7:
        func_09B3EDF8_game_task(o, 2);
        break;
    case 8:
        func_09B3F090_game_task(o);
        break;
    case 9:
        func_09B3F160_game_task(o);
        break;
    case 10:
        func_09B3F578_game_task((Unk09AC46B0 *)(char *)o);
        break;
    }
}
