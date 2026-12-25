/* unit_088B85CC: 0x088B85CC-0x088B85F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_queue.h"

typedef short s16;
typedef int s32;
typedef unsigned int u32;

void func_088B85CC(Unk089CC434 *arg0) {
    Unk089CC434_4 *var_a2;

    var_a2 = arg0->unk4;
    do {
        var_a2->unk0 = 0;
        var_a2++;
    } while ((u32) var_a2 < (u32) &arg0->unk1004);
    arg0->unk1004 = 0;
    arg0->unk1008 = 0;
    arg0->unk100C = 0;
}
