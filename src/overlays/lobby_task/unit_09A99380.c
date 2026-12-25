/* unit_09A99380: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A99380_lobby_task.
 */
#include "unk_shop.h"

typedef signed char s8;
typedef int s32;

extern Unk09B23698 *D_09B23698_lobby_task;
extern void func_09A7E5D8_lobby_task(Unk09B23698 *);

void func_09A99380_lobby_task(s32 *arg0) {
    func_09A7E5D8_lobby_task(D_09B23698_lobby_task);
    *arg0 = 10;
}
