/* unit_09A7C718: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7C718_lobby_task.
 */
#include "unk_lobby.h"
typedef unsigned short u16;

extern Unk09B22D70_12C74 *D_09B0FF88_lobby_task;

char *func_09A7C718_lobby_task(Unk09B22D70_12C74 *arg0) {
    D_09B0FF88_lobby_task = arg0;
    arg0->unk2 = 0xFFFF;
    return (char *)arg0;
}
