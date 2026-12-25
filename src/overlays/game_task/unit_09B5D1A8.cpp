/* unit_09B5D1A8: func_09B5D1A8_game_task, overlay game_task.ovl (ULES01213)
 * By the u16 mode (1, 3, 4, 5) clears the byte at +0x582 or calls
 * func_09ACC728_game_task, func_09ACC8A0_game_task or func_09AD0918_game_task,
 * then calls func_09AC8690_game_task(p, 4, mode, arg2).
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09ACC728_game_task(Unk09AC46B0 *p);
extern void func_09ACC8A0_game_task(Unk09AC46B0 *p);
extern void func_09AD0918_game_task(UnkObj_A *p);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
void func_09B5D1A8_game_task(Unk09AC46B0 *p, s32 mode, u8 arg2);
}

void func_09B5D1A8_game_task(Unk09AC46B0 *p, s32 mode, u8 arg2) {
    switch ((u16)mode) {
    case 1:
        p->unk57C[0].unk6 = 0;
        break;
    case 3:
        func_09ACC728_game_task(p);
        break;
    case 4:
        func_09ACC8A0_game_task(p);
        break;
    case 5:
        func_09AD0918_game_task(p);
        break;
    }
    func_09AC8690_game_task(p, 4, mode, arg2);
}
