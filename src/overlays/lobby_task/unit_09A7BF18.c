/* unit_09A7BF18: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7BF18_lobby_task.
 */
#include "unk_lobby.h"

typedef int s32;

extern char D_09B04110_lobby_task[];
extern int sprintf(char *, char *, ...);

void func_09A7BF18_lobby_task(Unk09B22D70 *arg0, s32 arg1, char *arg2) {
    sprintf(arg2, D_09B04110_lobby_task, arg1);
}
