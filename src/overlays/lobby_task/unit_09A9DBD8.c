/* unit_09A9DBD8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9DBD8_lobby_task.
 */
#include "unk_lobby_parts.h"

typedef signed char s8;
typedef int s32;

extern Unk09B22D70_12BB0 *D_09B23930_lobby_task;
extern void func_09A91518_lobby_task(Unk09B22D70_12BB0 *);

void func_09A9DBD8_lobby_task(s32 *a0) {
    func_09A91518_lobby_task(D_09B23930_lobby_task);
    a0[0] = 0x2E;
}
