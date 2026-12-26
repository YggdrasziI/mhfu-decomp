/* unit_09D63118: module stage205 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage205.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63570_stage205[];
extern Unk089BE470_34 D_09D63590_stage205[];
extern Unk089BE4F0_34 D_09D63660_stage205[];
extern Unk089BE510_34 D_09D63670_stage205[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C4BB4(Unk09A4F060 *, Unk089BE470_34 *);
extern void func_088C4F84(Unk09A4F060 *, Unk089BE4F0_34 *);
extern void func_088C507C(Unk09A4F060 *, Unk089BE510_34 *);
extern void func_088C6454(Unk09A4F060 *);

void Unk089C8C94::func_09D63118_stage205() {
    s32 i;

    func_088C3640(D_09A4F060, 0, D_09D63570_stage205);
    for (i = 0; i < 24; i++) {
        func_088C4BB4(D_09A4F060, D_09D63590_stage205);
    }
    for (i = 0; i < 5; i++) {
        func_088C4F84(D_09A4F060, D_09D63660_stage205);
    }
    func_088C507C(D_09A4F060, D_09D63670_stage205);
    func_088C507C(D_09A4F060, D_09D63670_stage205);
    func_088C6454(D_09A4F060);
    this->func_088CACCC();
}

}
