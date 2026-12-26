/* unit_09D63118: module stage028 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage028.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Vec D_09D63430_stage028[];
extern Unk089BE330_34 D_09D63490_stage028[];
extern Unk089BE330_34 D_09D634E0_stage028[];
extern Unk089BE330_34 D_09D63530_stage028[];
extern Unk089BE330_34 D_09D63580_stage028[];
extern Unk089BE330_34 D_09D635D0_stage028[];
extern Unk089BE370_34 D_09D63620_stage028[];
extern Vec D_09D63640_stage028[];

extern void func_088C3948(Unk09A4F060 *, s32, Vec *, short, short, Vec *, short);
extern void func_088C4108(Unk09A4F060 *, Unk089BE330_34 *);
extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C0A98::func_09D63118_stage028() {
    func_088C3948(D_09A4F060, 6, D_09D63430_stage028, 0x10, 4, 0, 0);
    func_088C4108(D_09A4F060, D_09D63490_stage028);
    func_088C4108(D_09A4F060, D_09D634E0_stage028);
    func_088C4108(D_09A4F060, D_09D63530_stage028);
    func_088C4108(D_09A4F060, D_09D63580_stage028);
    func_088C4108(D_09A4F060, D_09D635D0_stage028);
    func_088C435C(D_09A4F060, D_09D63620_stage028);
    func_088C493C(D_09A4F060, 0, D_09D63640_stage028, 0x400, 0, 0, 0x19, 1);
    this->func_088CACCC();
}

}
