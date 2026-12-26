/* unit_09D63118: module stage041 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage041.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1B0_34 D_09D63480_stage041[];
extern Unk089BE410_34 D_09D634D0_stage041[];
extern Unk089BE510_34 D_09D634F0_stage041[];
extern Unk089BE5F0_34 D_09D63540_stage041[];

extern void func_088C354C(Unk09A4F060 *, Unk089BE1B0_34 *);
extern void func_088C4844(Unk09A4F060 *, Unk089BE410_34 *);
extern void func_088C507C(Unk09A4F060 *, Unk089BE510_34 *);
extern void func_088C5994(Unk09A4F060 *, Unk089BE5F0_34 *);

void Unk089C1424::func_09D63118_stage041() {
    func_088C354C(D_09A4F060, D_09D63480_stage041);
    func_088C4844(D_09A4F060, D_09D634D0_stage041);
    func_088C4844(D_09A4F060, D_09D634D0_stage041);
    func_088C507C(D_09A4F060, D_09D634F0_stage041);
    func_088C507C(D_09A4F060, D_09D634F0_stage041);
    func_088C5994(D_09A4F060, D_09D63540_stage041);
    func_088C5994(D_09A4F060, D_09D63540_stage041);
    func_088C5994(D_09A4F060, D_09D63540_stage041);
    this->func_088CACCC();
}

}
