/* unit_09D63118: module stage138 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage138.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Vec D_09D63900_stage138[];
extern Vec D_09D63910_stage138[];
extern Vec D_09D63920_stage138[];

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C5B60::func_09D63118_stage138() {
    func_088C493C(D_09A4F060, 1, D_09D63900_stage138, 0x800, 0, 0, 0, 1);
    func_088C493C(D_09A4F060, 1, D_09D63910_stage138, 0x4B0, 0, 0, 1, 1);
    func_088C493C(D_09A4F060, 1, D_09D63920_stage138, 0x258, 0, 0, 2, 1);
    this->func_088CACCC();
}

}
