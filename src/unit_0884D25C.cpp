/* unit_0884D25C: 0x0884D25C-0x0884D2F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function, of another source file than the one before: its constant is not next to those of that file.
 */
#include "unk_task.h"

typedef void (Unk089BAB98::*PMF)();

void Unk089CC01C::vfunc_10() {
    this->unk1C = 0;
    this->unk20 = 0x11;
    this->unk24 = 0;
    this->unk26 = 0;
    this->unk28 = 0;
    this->unk29 = 0xFF;
    this->unk2F = 0;
    this->unk2E = 0;
    this->unk2D = 0;
    this->unk2C = 0;
    {
        PMF pm = (PMF)&Unk089CC01C::func_0884D2F8;
        if (pm) {
            this->unk4 = pm;
        }
    }
}
