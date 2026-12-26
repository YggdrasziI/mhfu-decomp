/* unit_09D3C738: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3C738_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D3C738_em75: returns 1 when the monster may act: not below a quarter
 * of its health (types 0x4C and 0x58), not in one of the listed (0x298, 0x299)
 * states, and for type 0x51 with the byte at 0x59A at 4 or more and bit 5 of
 * 0x638 set. Names are hypotheses. */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define ST(k) (this->unk298 == 4 && this->unk299 == (k))

unsigned char Unk089BB69C::vfunc_E0() {
    if (this->unk1E8 == 0x4C || this->unk1E8 == 0x58) {
        if (this->unk2E4 > (s16)(0.25f * (f32)this->unk41E)) {
            return 0;
        }
    }
    if (!(ST(0xC) || ST(0xD) || ST(0xE) || ST(0x11) || ST(0x12) || ST(0x13) || ST(0x18) || ST(0x1A) ||
          this->unk280 == 2 || this->unk579 != 0)) {
        if (this->unk1E8 == 0x51) {
            if (this->unk57C[3].unk6 > 3 && (s32)((this->unk638 & 0x20) != 0) != 0) {
                return 1;
            }
        } else {
            return 1;
        }
    }
    return 0;
}
