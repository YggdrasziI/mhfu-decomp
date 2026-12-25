/* unit_09BB69E0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB69E0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;

extern "C" {
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
void func_09BB69E0_game_task(Unk09A652A0 *p);
}

void func_09BB69E0_game_task(Unk09A652A0 *p) {
    func_09A67778_game_task(p, 1, 0x14, 5);
    p->unk111C |= 8;
}
