/* unit_0887FAB4: 0x0887FAB4-0x0887FAEC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef unsigned char u8;

extern void func_088A3480(void);

void func_0887FAB4(Unk08A62D84 *arg0) {
    if (arg0->unk14 == 0) {
        func_088A3480();
        arg0->unk14 = 1U;
    }
}
