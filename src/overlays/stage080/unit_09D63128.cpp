/* unit_09D63128: module stage080 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63128_stage080.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Vec D_09D63C80_stage080[];
extern Unk089BE370_34 D_09D63720_stage080[];

extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C5174(Unk09A4F060 *, Unk089BE530_34 *);
extern void func_088C526C(Unk09A4F060 *, Unk089BE550_34 *);

void Unk089C30C8::func_09D63128_stage080() {
    func_088C493C(D_09A4F060, 2, D_09D63C80_stage080, 0x80, 0, 0, 6, 1);
    func_088C435C(D_09A4F060, D_09D63720_stage080);
    this->func_088CACCC();
}

}
