/* unit_09ADB508: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADB508_lobby_task.
 * Same code as func_08886568 (src/unit_08886568.c) with other symbols and constants.
 */
#include "unk_shop.h"

typedef int s32;

extern void func_09ADB4F8_lobby_task(Unk09B23A98 *, s32);

void func_09ADB508_lobby_task(Unk09B23A98 *arg0) {
    s32 var_s0;

    var_s0 = 0;
    do {
        func_09ADB4F8_lobby_task(arg0, var_s0);
        var_s0 += 1;
    } while (var_s0 < 5);
}
