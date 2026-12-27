/* unit_08815D64: 0x08815D64-0x08815D84 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"

void func_08815D64(Unk089CBBE4 *arg0, float *arg1, float *arg2, float arg3) {
    float *p;
    float *q;
    p = &arg0->unk20.x;
    asm {
        lv.q C000, 0(arg1)
        sv.q C000, 0(p)
    }
    q = &arg0->unk30.x;
    asm {
        lv.q C000, 0(arg2)
        sv.q C000, 0(q)
    }
    arg0->unkA8 = arg3;
}
