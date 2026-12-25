/* unit_088614DC: 0x088614DC-0x0886159C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

#pragma exceptions off

extern "C" int memset(void *, int, int);

Unk089BAB18::Unk089BAB18() {
    memset(&this->unk50, 0, sizeof(this->unk50));
    memset(&this->unk80, 0, sizeof(this->unk80));
    memset(&this->unk70, 0, sizeof(this->unk70));
}
