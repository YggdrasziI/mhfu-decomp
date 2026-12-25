/* unit_09A7EF28: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7EF28_lobby_task.
 */
#include "unk_shop.h"

typedef unsigned short u16;

extern u16 D_09B05200_lobby_task[];

void func_09A7EF28_lobby_task(Unk09B23698 *self) {
    self->unkC = D_09B05200_lobby_task;
}
