/* unit_08884C9C: 0x08884C9C-0x08884CD4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef unsigned char u8;
typedef float f32;

void func_08884C9C(Unk08A62D8C *arg0, f32 fparg0) {
    if (fparg0 < 0.0f) {
        arg0->unk562464 = 1;
        return;
    }
    arg0->unk562464 = 0;
}
