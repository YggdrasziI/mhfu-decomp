/* unit_09ADBB28: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADBB28_lobby_task.
 */
/* Same code as func_09AB4340_game_task (src/overlays/game_task/unit_09AB3FE8.cpp). */
#include "unk_model.h"

typedef int s32;

s32 func_09ADBB28_lobby_task(char *arg0) {
    s32 var_v0;
    var_v0 = ((UnkObj_A_50_0 *) arg0)->unk4;
    if (((UnkObj_A_50_0 *) arg0)->unk0 & 0x80000000) {
        var_v0 -= 1;
    }
    return var_v0;
}
