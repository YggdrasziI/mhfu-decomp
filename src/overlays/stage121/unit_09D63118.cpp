/* unit_09D63118: module stage121 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage121.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Vec D_09D63B70_stage121[];
extern Vec D_09D63B80_stage121[];
extern Vec D_09D63B90_stage121[];
extern Vec D_09D63BA0_stage121[];

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C4EE4::func_09D63118_stage121() {
    func_088C493C(D_09A4F060, 2, D_09D63B70_stage121, 0x200, 0, 0, 1, 1);
    func_088C493C(D_09A4F060, 0x10, D_09D63B80_stage121, 0, 0, 0, 2, 1);
    func_088C493C(D_09A4F060, 0, D_09D63B90_stage121, 0x40, 0, 0, 3, 1);
    func_088C493C(D_09A4F060, 0, D_09D63BA0_stage121, 0x100, 0, 0, 4, 1);
    this->func_088CACCC();
}

}
