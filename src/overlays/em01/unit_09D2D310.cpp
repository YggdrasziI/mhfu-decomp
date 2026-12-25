/* unit_09D2D310: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2D310_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D2D310_em01 (em01.ovl, ULES01213): returns 0 when the
 * (0x298, 0x299) state is (4, 12/13/14/17/18/19), when the byte at 0x280
 * is 2 or when the signed byte at 0x579 is set; 1 otherwise. */

int Unk089BBE7C::func_09D2D310_em01() {
    if (!((this->unk298 == 4 && this->unk299 == 12) ||
        (this->unk298 == 4 && this->unk299 == 13) ||
        (this->unk298 == 4 && this->unk299 == 14) ||
        (this->unk298 == 4 && this->unk299 == 17) ||
        (this->unk298 == 4 && this->unk299 == 18) ||
        (this->unk298 == 4 && this->unk299 == 19) ||
        this->unk280 == 2 || this->unk579 != 0)) {
        return 1;
    }
    return 0;
}
