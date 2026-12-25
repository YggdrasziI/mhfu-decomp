/* unit_09B617D8: func_09B617D8_game_task, overlay game_task.ovl (ULES01213)
 * Turns the u16 angle in the word at +0x1F4 toward the u16 target at +0x320
 * by a step of 0x71C (func_08865CB8(p, 0, 1) set) or 0xFA4, snapping to the
 * target when within one step. Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern "C" {
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
void func_09B617D8_game_task(Unk09AC46B0 *p);
}

void func_09B617D8_game_task(Unk09AC46B0 *p) {
    u32 step;
    u32 cur;
    u32 target;
    u32 diff;

    step = func_08865CB8(p, 0, 1) != 0 ? 0x71C : 0xFA4;
    cur = p->unk1F4;
    target = p->unk320;
    diff = (u16)(target - (u16)cur);
    if ((u16)(diff + step) < step * 2) {
        p->unk1F4 = target;
    } else if (diff < 0x8000) {
        p->unk1F4 = (u16)(cur + step);
    } else {
        p->unk1F4 = (u16)(cur - step);
    }
}
