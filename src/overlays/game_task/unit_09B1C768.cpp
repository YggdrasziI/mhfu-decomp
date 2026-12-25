/* unit_09B1C768: 0x09B1C768-0x09B1C7B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1C768_game_task.
 */

/* func_09B1C768_game_task: when the byte at +0x1D5 is zero, sets it to 1 and
 * calls the virtual function at vtable offset 0x88 with (0, 0, 0). VObj is a
 * placeholder class; offsets are raw. */

#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern "C" void func_09B1C768_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->vfunc_88(0, 0, 0);
        break;
    }
}
