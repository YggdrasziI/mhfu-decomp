/* unit_088868AC: 0x088868AC-0x08886B2C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * C++: the member at 0x180 is a pointer to member function. Clearing it with 0
 * gives the original copy (first word through the symbol, the next two through
 * a base register); the compiler names that object __ptmf_null, which is the
 * only remaining relocation difference with D_09A5F114.
 */
#include "unk_camera.h"

typedef int s32;
typedef unsigned char u8;
typedef void (Unk089CBBE4_B0::*PMF)();

void Unk089CBBE4_B0::func_088868AC(u8 arg1) {
    *(s32 *)&this->unk98 = 0;
    this->unk180 = 0;
    this->unk18C = arg1;
    switch (arg1) {
    case 0: {
        this->func_08886B68();
        PMF pm = &Unk089CBBE4_B0::func_08886E50;
        if (pm) {
            this->unk180 = pm;
        }
        break;
    }
    case 1: {
        this->func_088883B8();
        PMF pm = &Unk089CBBE4_B0::func_088883C0;
        if (pm) {
            this->unk180 = pm;
        }
        break;
    }
    case 2: {
        this->func_08888B84();
        PMF pm = &Unk089CBBE4_B0::func_08888B98;
        if (pm) {
            this->unk180 = pm;
        }
        break;
    }
    case 3: {
        this->func_08889C90();
        PMF pm = &Unk089CBBE4_B0::func_08889CAC;
        if (pm) {
            this->unk180 = pm;
        }
        break;
    }
    case 4: {
        this->func_0888A164();
        PMF pm = &Unk089CBBE4_B0::func_0888A190;
        if (pm) {
            this->unk180 = pm;
        }
        break;
    }
    case 5: {
        this->func_0888A1D0();
        PMF pm = &Unk089CBBE4_B0::func_0888A1FC;
        if (pm) {
            this->unk180 = pm;
        }
        break;
    }
    }
}
