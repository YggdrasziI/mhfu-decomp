/* unit_09D63590: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63590_stage210.
 */
/* func_09D63590_stage210: sets the object's state (3 at 0x04), clears
 * 0x08/0x0C, installs the member-function pointer of D_09D64E70 at 0x1C,
 * clears the mode at 0x35 and picks a random grid cell (0x36/0x37).
 * Structure and member names are hypotheses read from the code.
 */

#include "unk_main.h"
#include "unk_effects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void Unk089C90FC::func_09D63590_stage210() {
    PMF pm;

    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        this->unk1C = pm;
    }
    this->unk35 = 0;
    this->unk37 = func_088900C4((&D_08A631A0)[0], 1) & 7;
    this->unk36 = func_088900C4((&D_08A631A0)[0], 1) & 3;
}

}
