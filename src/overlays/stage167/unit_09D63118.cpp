/* unit_09D63118: module stage167 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage167.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE550_34 D_09D63A30_stage167[];
extern Vec D_09D63F70_stage167[];
extern Vec D_09D63F80_stage167[];

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C526C(Unk09A4F060 *, Unk089BE550_34 *);

void Unk089C70AC::func_09D63118_stage167() {
    func_088C493C(D_09A4F060, 4, D_09D63F70_stage167, 0, 0x200, 0, 3, 1);
    func_088C493C(D_09A4F060, 1, D_09D63F80_stage167, 0x100, 0, 0, 10, 1);
    func_088C526C(D_09A4F060, D_09D63A30_stage167);
    this->func_088CACCC();
}

}
