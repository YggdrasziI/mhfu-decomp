/* unit_08813E10: 0x08813E10-0x08813E20 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_camera.h"

typedef unsigned char u8;

u8 func_08813E10(Unk089CBBE4 *arg0) {
    return arg0->unkB0[5].unkA0.view5.unk4E;
}

u8 func_08813E18(Unk089CBBE4 *arg0) {
    return arg0->unkB0[5].unkA0.view5.unk9A;
}
