/* unit_09D63348: module stage082 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63348_stage082.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63910_stage082[];
extern Vec D_09D63930_stage082[];
extern char D_09D63940_stage082[];
extern Vec D_09D63E70_stage082[];
extern Vec D_09D63E80_stage082[];
extern Vec D_09D63E90_stage082[];
extern Vec D_09D63EA0_stage082[];
extern Vec D_09D63EB0_stage082[];
extern Vec D_09D63EC0_stage082[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C3948(Unk09A4F060 *, s32, Vec *, short, short, Vec *, short);
extern void func_088C3F18(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C3240::func_09D63348_stage082() {
    func_088C3640(D_09A4F060, 0, D_09D63910_stage082);
    func_088C3948(D_09A4F060, 2, D_09D63930_stage082, 0x10, 0xB, 0, 0);
    func_088C3F18(D_09A4F060, D_09D63940_stage082);
    func_088C3F18(D_09A4F060, D_09D63940_stage082);
    func_088C3F18(D_09A4F060, D_09D63940_stage082);
    func_088C493C(D_09A4F060, 0, D_09D63E70_stage082, 0, 0, 0, 5, 1);
    func_088C493C(D_09A4F060, 0, D_09D63E80_stage082, 0, 0, 0, 6, 1);
    func_088C493C(D_09A4F060, 0, D_09D63E90_stage082, 0, 0x800, 0, 7, 1);
    func_088C493C(D_09A4F060, 0x11, D_09D63EA0_stage082, 0, 0, 0, 8, 1);
    func_088C493C(D_09A4F060, 1, D_09D63EB0_stage082, 0x40, 0, 0, 9, 1);
    func_088C493C(D_09A4F060, 1, D_09D63EC0_stage082, 0, 0xA0, 0, 0xA, 1);
    this->func_088CACCC();
}

}
