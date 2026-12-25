/* unit_088B863C: 0x088B863C-0x088B86D4 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */

#include "unk_queue.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

s32 func_088B863C(Unk089CC434 *arg0, s32 arg1) {
    s32 var_a1;
    Unk089CC434_4 *var_a2;

    var_a2 = arg0->unk4;
    var_a1 = 0;
loop_1:
    if ((var_a2->unk0 == 1) && (var_a2->unk2 == (arg1 & 0xFFFF))) {
        return 1;
    }
    var_a1 += 1;
    var_a2++;
    if (var_a1 >= 0x80) {
        return 0;
    }
    goto loop_1;
}

s32 func_088B8688(Unk089CC434 *arg0, s32 arg1) {
    s32 var_a1;
    Unk089CC434_4 *var_a2;

    var_a2 = arg0->unk4;
    var_a1 = 0;
loop_1:
    if ((var_a2->unk0 == 1) && (var_a2->unk18 == (arg1 & 0xFF))) {
        return 1;
    }
    var_a1 += 1;
    var_a2++;
    if (var_a1 >= 0x80) {
        return 0;
    }
    goto loop_1;
}
