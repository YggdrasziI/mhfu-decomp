/* unit_088553DC: 0x088553DC-0x08855410 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;

extern void func_0884FBA4(Unk089CC438 *, s32);

void func_088553DC(Unk089CC438 *arg0) {
    s32 temp_a1;

    temp_a1 = arg0->unk47C;
    if (temp_a1 != 0) {
        func_0884FBA4(arg0, temp_a1);
        arg0->unk47C = 0;
    }
}
