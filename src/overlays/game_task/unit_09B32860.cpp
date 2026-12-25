/* unit_09B32860: 0x09B32860-0x09B328D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B32860_game_task.
 */
#include "unk_objects.h"

/* func_09B32860_game_task: returns 1 when func_08865BAC accepts the object,
 * its byte at +0x613 is 1 and its virtual method at vtable offset 0xDC, called
 * with 1 (the original reuses the $a1 = 1 of the compare), returns
 * 0; otherwise 0. VObj is a placeholder class (C++ for the virtual call).
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

extern "C" u8 func_08865BAC(UnkObj_A *);

extern "C" bool func_09B32860_game_task(Unk09AC46B0 *p) {
    if (func_08865BAC((UnkObj_A *)p) == 0) {
        return false;
    }
    if (p->unk613 == 1) {
        if (((Unk09AC46B0 *)(char *)p)->vfunc_DC(1) == 0) {
            return true;
        }
    }
    return false;
}
