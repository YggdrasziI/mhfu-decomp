/* unit_09A7FBD0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7FBD0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned short u16;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05208_lobby_task;
extern u16 D_09B0520A_lobby_task;

extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

void func_09A7FBD0_lobby_task(Unk09B23698 *self) {
    switch (self->unk24) {
    case 0:
    case 2:
        *(char **)&self->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05208_lobby_task);
        break;
    case 1:
        *(char **)&self->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B0520A_lobby_task);
        break;
    }
}
