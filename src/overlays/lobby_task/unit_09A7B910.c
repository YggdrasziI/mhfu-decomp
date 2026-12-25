/* unit_09A7B910: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B910_lobby_task.
 */
#include "unk_task.h"
#include "unk_lobby.h"

typedef int s32;

extern Unk09A0FDC4 *D_09A0FDC4;
extern void func_09A78A98_lobby_task(Unk09A0FDC4 *);

void func_09A7B910_lobby_task(Unk09B22D70 *arg0, s32 arg1) {
    arg0->unk0 = arg1 + 0x2F;
    func_09A78A98_lobby_task(D_09A0FDC4);
}
