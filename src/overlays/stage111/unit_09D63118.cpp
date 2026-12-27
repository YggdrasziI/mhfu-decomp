/* unit_09D63118: module stage111 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage111.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D634E8_stage111[];
extern Unk089BE3F0_34 D_09D63528_stage111[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C473C(Unk09A4F060 *, s32, Unk089BE3F0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C478C::vfunc_24() {
    func_088C3640(D_09A4F060, 0, D_09D634E8_stage111);
    func_088C473C(D_09A4F060, 0, D_09D63528_stage111);
    this->Unk09A4F060_0::vfunc_24();
}

}
