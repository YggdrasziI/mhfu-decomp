/* unit_09D63118: module stage166 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage166.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE550_34 D_09D63660_stage166[];
extern Vec D_09D63B70_stage166[];

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C526C(Unk09A4F060 *, Unk089BE550_34 *);

void Unk089C6FF0::func_09D63118_stage166() {
    func_088C493C(D_09A4F060, 0, D_09D63B70_stage166, 0, 0, 0, 5, 1);
    func_088C526C(D_09A4F060, D_09D63660_stage166);
    this->func_088CACCC();
}

}
