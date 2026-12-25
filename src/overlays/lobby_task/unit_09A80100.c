/* unit_09A80100: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A80100_lobby_task.
 * Same code as func_08816900 (src/unit_08816900.c) with other symbols and constants.
 */
#include "unk_shop.h"

typedef int s32;

s32 func_09A80100_lobby_task(Unk09B23698 *arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = arg1 & 0xFFFF;
    if ((temp_v1 >= 0x33F) && (temp_v1 < 0x35C)) {
        return 1;
    }
    return 0;
}
