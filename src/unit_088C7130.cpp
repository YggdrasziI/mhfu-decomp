/* unit_088C7130: 0x088C7130-0x088C7184 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_stage.h"

extern "C" {

void func_088C7130(Unk09A4F060 *arg0, Unk089BACBC *arg1) {
    Unk089BACBC *first = arg0->unkA2E0;

    if (first == 0) {
        arg0->unkA2E0 = arg1;
        arg1->unk10 = 0;
        arg1->unk14 = 0;
        return;
    }
    first->unk10 = arg1;
    arg1->unk14 = arg0->unkA2E0;
    arg1->unk10 = 0;
    arg0->unkA2E0 = arg1;
}

}
