/* unit_09D2D120: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2D120_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em01 overlay: func_09D2D120_em01 */

extern "C" {
void func_09C8A430(void *arg0, int arg1, int arg2, float arg3);
void func_09D2D120_em01(Unk089BBE7C *arg0);
}

void func_09D2D120_em01(Unk089BBE7C *arg0)
{
    if (arg0->unk29A != 0) {
        func_09C8A430((void *)arg0, 11, 0, 1.0f);
    }
}
