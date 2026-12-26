/* unit_09D63118: module stage023 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage023.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Vec D_09D63AF0_stage023[];
extern Vec D_09D63B00_stage023[];
extern Vec D_09D63B10_stage023[];
extern Vec D_09D63B20_stage023[];

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C06EC::func_09D63118_stage023() {
    func_088C493C(D_09A4F060, 0, D_09D63AF0_stage023, 0x100, 0, 0, 4, 1);
    func_088C493C(D_09A4F060, 1, D_09D63B00_stage023, 0, 0x80, 0, 5, 1);
    func_088C493C(D_09A4F060, 0, D_09D63B10_stage023, 0, 0, 0, 6, 1);
    func_088C493C(D_09A4F060, 0, D_09D63B20_stage023, 0x200, 0, 0, 7, 1);
    this->func_088CACCC();
}

}
