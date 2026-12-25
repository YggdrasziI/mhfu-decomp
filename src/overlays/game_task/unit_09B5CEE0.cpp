/* unit_09B5CEE0: func_09B5CEE0_game_task, overlay game_task.ovl (ULES01213)
 * By the low halfword of the mode: 2 sets the s32 at +0x414 to 0x708 then
 * does as 1 (func_09AD10A0_game_task on +0x5D0, func_09AD9860_game_task with
 * 1000.0f, 25.0f); 9 and 10 only call func_09AD10A0_game_task. Then clears
 * the byte at +0x280 and calls func_09AC8690_game_task(p, 1, mode, arg).
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AD10A0_game_task(Unk09AC46B0 *p, char *q);
extern void func_09AD9860_game_task(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
void func_09B5CEE0_game_task(Unk09AC46B0 *p, s32 mode, u8 arg);
}

void func_09B5CEE0_game_task(Unk09AC46B0 *p, s32 mode, u8 arg) {
    switch ((u16)mode) {
    case 2:
        p->unk414 = 0x708;
    case 1:
        func_09AD10A0_game_task(p, (char *)&p->unk5D0);
        func_09AD9860_game_task(p, 1000.0f, 25.0f, 2);
        break;
    case 9:
    case 10:
        func_09AD10A0_game_task(p, (char *)&p->unk5D0);
        break;
    }
    p->unk280 = 0;
    func_09AC8690_game_task(p, 1, mode, arg);
}
