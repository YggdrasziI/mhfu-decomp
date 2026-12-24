/* unit_0887FAEC: 0x0887FAEC-0x0887FB28 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef unsigned char u8;

extern void func_088A34E4(int);

void func_0887FAEC(Unk08A62D84 *arg0) {
    u8 temp_a0;

    temp_a0 = arg0->unk14;
    if (temp_a0 == 1) {
        func_088A34E4(temp_a0);
        arg0->unk14 = 0U;
    }
}
