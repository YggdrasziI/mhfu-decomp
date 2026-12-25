/* unit_09ADC948: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC948_lobby_task.
 * Same code as func_0884B234 (src/unit_0884B234.c) with other symbols.
 */
#include "unk_shop.h"

typedef short s16;
typedef int s32;

extern Unk09B23A98 *D_09B23A98_lobby_task;
extern void func_0890BFA4(s32);

s32 func_09ADC948_lobby_task(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            D_09B23A98_lobby_task = 0;
        }
        if (arg1 > 0) {
            func_0890BFA4(arg0);
        }
    }
    return arg0;
}
