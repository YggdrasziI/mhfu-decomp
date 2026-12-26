/* unit_09D63118: module stage068 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage068.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1B0_34 D_09D634F0_stage068[];
extern Unk089BE1B0_34 D_09D63540_stage068[];
extern Unk089BE370_34 D_09D63590_stage068[];
extern Vec D_09D635B0_stage068[];
extern Unk089BE530_34 D_09D63600_stage068[];

extern void func_088C354C(Unk09A4F060 *, Unk089BE1B0_34 *);
extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C5174(Unk09A4F060 *, Unk089BE530_34 *);

void Unk089C27F8::func_09D63118_stage068() {
    func_088C354C(D_09A4F060, D_09D634F0_stage068);
    func_088C354C(D_09A4F060, D_09D63540_stage068);
    func_088C435C(D_09A4F060, D_09D63590_stage068);
    func_088C493C(D_09A4F060, 0, D_09D635B0_stage068, 0, 0x200, 0, 7, 1);
    func_088C5174(D_09A4F060, D_09D63600_stage068);
    this->func_088CACCC();
}

}
