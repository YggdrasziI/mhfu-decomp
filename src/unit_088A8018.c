/* unit_088A8018: 0x088A8018-0x088A8028 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_peer.h"

s32 func_088A8018(Session *arg0, s32 arg1, s32 arg2) {
    arg0->unk124 = arg1;
    arg0->unk12C = arg2;
    return -arg1;
}
