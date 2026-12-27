/* unit_09B0E980: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0E980_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09B0E9F8_game_task(Unk09AC46B0 *arg0);
void func_09B0EA00_game_task(Unk09AC46B0 *arg0);
void func_09B0EA80_game_task(Unk09AC46B0 *arg0);

void func_09B0E980_game_task(Unk09AC46B0 *arg0) {
    arg0->unk460 = arg0->unk298;
    arg0->unk461 = arg0->unk299;
    switch (arg0->unk299) {
    case 0:
        func_09B0E9F8_game_task(arg0);
        break;
    case 1:
        func_09B0EA00_game_task(arg0);
        break;
    case 2:
        func_09B0EA80_game_task(arg0);
        break;
    }
}
