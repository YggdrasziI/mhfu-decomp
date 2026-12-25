/* unit_09A7B7F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B7F0_lobby_task.
 */
#include "unk_task.h"
#include "unk_lobby.h"

typedef int s32;

extern Unk09A0FDC4 *D_09A0FDC4;
extern void func_09A789D0_lobby_task(Unk09A0FDC4 *, s32);

void func_09A7B7F0_lobby_task(Unk09B22D70 *arg0, s32 arg1, s32 arg2) {
    arg0->unk24 = arg1;
    arg0->unk0 = 0x10;
    func_09A789D0_lobby_task(D_09A0FDC4, arg2);
}
