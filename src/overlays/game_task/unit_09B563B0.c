/* unit_09B563B0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B563B0_game_task.
 * Dispatches on the state byte at +0x298 (0..7) through a jump table
 * (jtbl_09C0F880_game_task, 8 words, owned by this unit).
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09B52DD0_game_task(Unk09AC46B0 *o);
extern void func_09B53A28_game_task(Unk09AC46B0 *o);
extern void func_09B54130_game_task(Unk09AC46B0 *o);
extern void func_09B54DE0_game_task(Unk09AC46B0 *o);
extern void func_09B558A0_game_task(Unk09AC46B0 *o);
extern void func_09B56010_game_task(Unk09AC46B0 *o);
extern void func_09B56080_game_task(Unk09AC46B0 *o);

void func_09B563B0_game_task(Unk09AC46B0 *o) {
    switch (o->unk298) {
    case 0:
        func_09B52DD0_game_task(o);
        break;
    case 1:
        func_09B53A28_game_task(o);
        break;
    case 2:
        func_09B54130_game_task(o);
        break;
    case 3:
        func_09B54DE0_game_task(o);
        break;
    case 4:
        func_09B558A0_game_task(o);
        break;
    case 5:
        func_09B56010_game_task(o);
        break;
    case 6:
        func_09B56080_game_task(o);
        break;
    case 7:
        func_09B52DD0_game_task(o);
        break;
    }
}
