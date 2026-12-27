/* unit_088B85CC: 0x088B85CC-0x088B85F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#pragma opt_unroll_loops off

#include "unk_queue.h"

typedef short s16;
typedef int s32;
typedef unsigned int u32;

void Unk089BAC20::func_088B85CC() {
    Unk089CC434_4 *var_a2;

    var_a2 = unk4;
    do {
        var_a2->unk0 = 0;
        var_a2++;
    } while (var_a2 < (Unk089CC434_4 *)&unk1004);
    unk1004 = 0;
    unk1008 = 0;
    unk100C = 0;
}
