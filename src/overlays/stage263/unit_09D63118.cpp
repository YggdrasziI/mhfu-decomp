/* unit_09D63118: module stage263 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage263.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE410_34 D_09D635E0_stage263[];
extern Unk089BE470_34 D_09D63600_stage263[];
extern Unk089BE470_34 D_09D63630_stage263[];
extern Unk089BE690_34 D_09D63660_stage263[];

extern void func_088C4844(Unk09A4F060 *, Unk089BE410_34 *);
extern void func_088C4BB4(Unk09A4F060 *, Unk089BE470_34 *);
extern void func_088C6944(Unk09A4F060 *, Unk089BE690_34 *);

void Unk089CB77C::func_09D63118_stage263() {
    s32 i;

    func_088C4844(D_09A4F060, D_09D635E0_stage263);
    for (i = 0; i < 12; i++) {
        func_088C4BB4(D_09A4F060, D_09D63600_stage263);
        func_088C4BB4(D_09A4F060, D_09D63630_stage263);
    }
    func_088C6944(D_09A4F060, D_09D63660_stage263);
    this->func_088CACCC();
}

}
