/* unit_09C56FF0: func_09C56FF0_game_sub, overlay game_sub.ovl (ULES01213)
 * Returns the float constant 0.3f (0x3E99999A). The speed setting builds it
 * with lui/ori + mtc1; the size setting would load it from the data (@N).
 */

#pragma optimize_for_size off

#include "unk_nodes.h"

typedef float f32;

extern "C" {

f32 Unk09D19760_19030_0::func_09C56FF0_game_sub() {
    return 0.3f;
}

}
