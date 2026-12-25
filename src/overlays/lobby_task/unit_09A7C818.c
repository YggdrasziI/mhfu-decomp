/* unit_09A7C818: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7C818_lobby_task.
 * Same code as func_08885D80 (src/unit_08885D80.c) with other symbols.
 */
#include "unk_shop.h"

typedef int s32;

extern Unk09B23690 *D_09B23690_lobby_task;
extern void func_09A7C898_lobby_task(Unk09B23690 *);

Unk09B23690 *func_09A7C818_lobby_task(Unk09B23690 *arg0) {
    D_09B23690_lobby_task = arg0;
    func_09A7C898_lobby_task((Unk09B23690 *)arg0);
    return arg0;
}
