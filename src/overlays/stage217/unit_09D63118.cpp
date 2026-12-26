/* unit_09D63118: module stage217 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage217.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63488_stage217[];
extern char D_09D634B0_stage217[];
extern Unk089BE390_34 D_09D63530_stage217[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C3F18(Unk09A4F060 *, char *);
extern void func_088C4454(Unk09A4F060 *, Unk089BE390_34 *);

void Unk089C95B4::func_09D63118_stage217() {
    func_088C3640(D_09A4F060, 0, D_09D63488_stage217);
    func_088C3F18(D_09A4F060, D_09D634B0_stage217);
    func_088C4454(D_09A4F060, D_09D63530_stage217);
    this->func_088CACCC();
}

}
