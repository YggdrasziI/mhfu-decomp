/* unit_09D51820: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D51820_em75.
 */
#include "unk_lists.h"
#include "unk_sound.h"

typedef int s32;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern void func_08884CD4(Unk08A62D8C *);

void Unk089BF4C4::vfunc_28() {
    this->unk14 = 0;
    func_08884CD4(D_08A62D8C);
    PMF pm = &Unk09C18FD0_502C::vfunc_38;

    if (pm) {
        this->unk78 = pm;
    }
}

}
