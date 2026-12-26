/* unit_09D63118: module stage118 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage118.
 * Same code as func_09D63118_stage023 (src/overlays/stage023/unit_09D63118.c) with other symbols.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Vec D_09D63AF0_stage118[];
extern Vec D_09D63B00_stage118[];
extern Vec D_09D63B10_stage118[];
extern Vec D_09D63B20_stage118[];

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C4CB0::func_09D63118_stage118() {
    func_088C493C(D_09A4F060, 0, D_09D63AF0_stage118, 0x100, 0, 0, 4, 1);
    func_088C493C(D_09A4F060, 1, D_09D63B00_stage118, 0, 0x80, 0, 5, 1);
    func_088C493C(D_09A4F060, 0, D_09D63B10_stage118, 0, 0, 0, 6, 1);
    func_088C493C(D_09A4F060, 0, D_09D63B20_stage118, 0x200, 0, 0, 7, 1);
    this->func_088CACCC();
}

}
