/* unit_088614DC: 0x088614DC-0x0886167C (ULES01213)
 *
 * Constructor and destructor of Unk089BAB18. The compiler writes the inline destructors of UnkObj_A_80 (func_0886159C) and
 * of Unk089BAB34 (func_088615E4) between the two: the four functions come from one source.
 */
/* before the classes: it holds for their inline destructors too */
#pragma exceptions off

#include "unk_objects.h"

extern "C" int memset(void *, int, int);

Unk089BAB18::Unk089BAB18() {
    memset(&this->unk50, 0, sizeof(this->unk50));
    memset(&this->unk80, 0, sizeof(this->unk80));
    memset(&this->unk70, 0, sizeof(this->unk70));
}

Unk089BAB18::~Unk089BAB18() {
}
