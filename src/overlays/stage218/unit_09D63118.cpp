/* unit_09D63118: module stage218 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage218.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D635C8_stage218[];
extern char D_09D635F0_stage218[];
extern Unk089BE390_34 D_09D63670_stage218[];
extern Vec D_09D636A0_stage218[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C3F18(Unk09A4F060 *, char *);
extern void func_088C4454(Unk09A4F060 *, Unk089BE390_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C9670::func_09D63118_stage218() {
    func_088C3640(D_09A4F060, 0, D_09D635C8_stage218);
    func_088C3F18(D_09A4F060, D_09D635F0_stage218);
    func_088C4454(D_09A4F060, D_09D63670_stage218);
    func_088C493C(D_09A4F060, 0, D_09D636A0_stage218, 0, 0x100, 0, 0, 1);
    this->func_088CACCC();
}

}
