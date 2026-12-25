/* unit_088B96D8: 0x088B96D8-0x088B97A0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between func_088B8A58 (still in assembly) and
 * code already in units. The cases of the switch compare in reverse source order.
 */

#include "unk_queue.h"

typedef unsigned char u8;
typedef int s32;

void func_088B96D8(Unk089CC434 *arg0, s32 arg1, char *arg2) {
    if (arg0->unk2930C == 0) {
        arg0->unk29310 = 0;
        arg0->unk2930C = 1;
    }
    switch (arg1) {
    case 0:
        break;
    case 1:
        arg0->unk29308 |= 1;
        break;
    case 2:
        arg0->unk29314 = arg2;
        arg0->unk29308 |= 2;
        break;
    case 3:
        arg0->unk29308 |= 4;
        break;
    }
}
