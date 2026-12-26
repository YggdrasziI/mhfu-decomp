/* unit_09D63118: module stage051 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage051.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63AD0_stage051[];
extern Unk089BE370_34 D_09D63AF0_stage051[];
extern Unk089BE370_34 D_09D63B04_stage051[];
extern Vec D_09D64070_stage051[];
extern Vec D_09D64080_stage051[];
extern Vec D_09D64090_stage051[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C1B7C::func_09D63118_stage051() {
    func_088C3640(D_09A4F060, 0, D_09D63AD0_stage051);
    func_088C435C(D_09A4F060, D_09D63AF0_stage051);
    func_088C435C(D_09A4F060, D_09D63B04_stage051);
    func_088C493C(D_09A4F060, 4, D_09D64070_stage051, 0, 0x200, 0, 7, 1);
    func_088C493C(D_09A4F060, 4, D_09D64080_stage051, 0x200, 0x80, 0, 8, 1);
    func_088C493C(D_09A4F060, 0, D_09D64090_stage051, 0x80, 0, 0, 9, 1);
    this->func_088CACCC();
}

}
