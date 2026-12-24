/* unit_08814104: 0x08814104-0x08814114 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"

void func_08814104(Unk089CBBE4 *arg0, float *arg1) {
    float *p = arg0->unkB60;
    asm {
        lv.q C000, 0(p)
        sv.q C000, 0(arg1)
    }
}
