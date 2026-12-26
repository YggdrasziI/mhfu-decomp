/* unit_09D63118: module stage139 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage139.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63720_stage139[];
extern Vec D_09D63CF0_stage139[];
extern Vec D_09D63D00_stage139[];
extern Vec D_09D63D10_stage139[];
extern Vec D_09D63D20_stage139[];
extern Vec D_09D63D30_stage139[];
extern Unk089BE4D0_34 D_09D63740_stage139[];
extern Unk089BB13C_34 D_09D63770_stage139[];
extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C4E8C(Unk09A4F060 *, Unk089BE4D0_34 *);
extern void func_088C5574(Unk09A4F060 *, Unk089BB13C_34 *);
extern void func_088C3F18(Unk09A4F060 *, char *);
extern void func_088C4454(Unk09A4F060 *, Unk089BE390_34 *);
extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C3850(Unk09A4F060 *, Unk089BE230_34 *);

void Unk089C5C1C::func_09D63118_stage139() {
    func_088C3640(D_09A4F060, 0, D_09D63720_stage139);
    func_088C493C(D_09A4F060, 1, D_09D63CF0_stage139, 0x200, 0, 0, 6, 1);
    func_088C493C(D_09A4F060, 0x11, D_09D63D00_stage139, 0, 0, 0, 7, 1);
    func_088C493C(D_09A4F060, 3, D_09D63D10_stage139, 0x40, 0, 0, 0x13, 1);
    func_088C493C(D_09A4F060, 9, D_09D63D20_stage139, 0, 0, 0, 5, 1);
    func_088C493C(D_09A4F060, 1, D_09D63D30_stage139, 0x100, 0, 0, 8, 1);
    func_088C4E8C(D_09A4F060, D_09D63740_stage139);
    func_088C5574(D_09A4F060, D_09D63770_stage139);
    this->func_088CACCC();
}

}
