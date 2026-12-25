/* unit_09B5D5A0: func_09B5D5A0_game_task, overlay game_task.ovl (ULES01213)
 * Calls func_09AC5228_game_task with 0x3E when the u16 difference between
 * +0x360 and the s32 at +0x1F4 is below 0x8000, else 0x43, passing the s16
 * argument last. Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);

void func_09B5D5A0_game_task(Unk09AC46B0 *p, s16 a1) {
    s32 idx;

    if ((u16)(p->unk360 - p->unk1F4) < 0x8000) {
        idx = 0x3E;
    } else {
        idx = 0x43;
    }
    func_09AC5228_game_task((UnkObj_A *)p, idx, 0, a1);
}
