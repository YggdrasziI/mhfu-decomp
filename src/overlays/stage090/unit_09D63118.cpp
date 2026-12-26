/* unit_09D63118: module stage090 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage090.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63460_stage090[];
extern Vec D_09D63480_stage090[];
extern char D_09D63490_stage090[];
extern Unk089BE390_34 D_09D63510_stage090[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C3948(Unk09A4F060 *, s32, Vec *, short, short, Vec *, short);
extern void func_088C3F18(Unk09A4F060 *, char *);
extern void func_088C4454(Unk09A4F060 *, Unk089BE390_34 *);

void Unk089C3820::func_09D63118_stage090() {
    func_088C3640(D_09A4F060, 0, D_09D63460_stage090);
    func_088C3948(D_09A4F060, 2, D_09D63480_stage090, 0x10, 6, 0, 0);
    func_088C3F18(D_09A4F060, D_09D63490_stage090);
    func_088C4454(D_09A4F060, D_09D63510_stage090);
    this->func_088CACCC();
}

}
