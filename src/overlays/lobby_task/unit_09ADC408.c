/* unit_09ADC408: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC408_lobby_task.
 */
/* Object `arg1` of the group, 0 when the index is out of range. */
#include "unk_shop.h"

typedef int s32;

char *func_09ADC408_lobby_task(Unk09B23A98 *arg0, s32 arg1) {
    if (arg1 < 0 || arg1 >= 20) {
        return 0;
    }
    return ((char **)&arg0->unkC)[arg1];
}
