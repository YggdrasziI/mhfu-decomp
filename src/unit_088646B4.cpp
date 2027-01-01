/* unit_088646B4: 0x088646B4-0x088646F0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_objects.h"

extern "C" {
extern void func_088641C0(UnkObj_A_80 *);
extern void func_088646F0(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, char *);
}

/* func_088646B4 */
void UnkObj_A::vfunc_0C() {
    func_088641C0(&this->unk80);
    func_088646F0(&this->unk50, &this->unk80, &this->unk70, (char *)&this->unk10);
}
