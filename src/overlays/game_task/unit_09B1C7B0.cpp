/* unit_09B1C7B0: 0x09B1C7B0-0x09B1C7F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1C7B0_game_task.
 */

#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
void func_09B1C7B0_game_task(Unk09AC46B0 *o);
}

void func_09B1C7B0_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->vfunc_88(0, 0, 0);
        break;
    }
}
