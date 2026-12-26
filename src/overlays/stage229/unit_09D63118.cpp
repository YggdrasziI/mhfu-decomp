/* unit_09D63118: module stage229 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage229.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Vec D_09D63A00_stage229[];
extern char D_09D634B0_stage229[];

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_09C75418(char *, s32);

void Unk089C9E84::func_09D63118_stage229() {
    func_088C493C(D_09A4F060, 0, D_09D63A00_stage229, 0, 0x100, 0, 0, 1);
    func_09C75418(D_09D634B0_stage229, 2);
    func_09C75418(D_09D634B0_stage229, 3);
    this->func_088CACCC();
}

}
