/* unit_09A63A28: 0x09A63A28-0x09A63A98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A63A28_game_task.
 */
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_task.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09A4F06C *D_09A4F06C;
extern Unk08A62D90 *D_08A62D90;
extern u8 func_08886090(Unk08A62D90 *o);
extern u8 func_088CDCB0(Unk09A4F06C *arg0);
}

s32 Unk09A44C5C::func_09A63A28_game_task() {
    if (D_09A4F06C->unk88 == 1) {
        if (func_08886090(D_08A62D90) == 1) {
            return 0;
        }
        if (func_088CDCB0(D_09A4F06C)) {
            return 0;
        }
    }
    return 1;
}
