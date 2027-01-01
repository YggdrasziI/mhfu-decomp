/* unit_0886167C: 0x0886167C-0x08861694 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#pragma exceptions off

#include "unk_base.h"

extern "C" {
extern void func_08861694(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, char *);
}

/* func_0886167C */
void Unk089BAB18::vfunc_0C() {
    func_08861694(&this->unk50, &this->unk80, &this->unk70, (char *)&this->unk10);
}
