/* unit_0882A248: 0x0882A248-0x0882A28C (ULES01213)
 *
 * Bounds (hypothesis): 1 free-slot search, between unrelated code.
 */
#include "unk_ui.h"

typedef signed char s8;

#pragma optimize_for_size off

Unk089CBBEC_112A *func_0882A248(Unk089CBBEC *p) {
    int i;

    for (i = 0; i < 6; i++) {
        if (p->unk112A[i].unk2 == 0) {
            return &p->unk112A[i];
        }
    }
    return 0;
}
