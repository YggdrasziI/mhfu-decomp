/* unit_09A7B8D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B8D8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"

typedef int s32;
typedef unsigned char u8;

extern void func_09A8E160_lobby_task(Unk09B22D70_A780 *);

void func_09A7B8D8_lobby_task(Unk09B22D70 *arg0) {
    arg0->unk8 = 1;
    arg0->unk0 = 1;
    func_09A8E160_lobby_task((Unk09B22D70_A780 *)(&arg0->unkA780));
}
