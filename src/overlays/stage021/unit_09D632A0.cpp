/* unit_09D632A0: module stage021 (ULES01213)
 * Bounds (hypothesis): one function, func_09D632A0_stage021.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63760_stage021[];
extern Vec D_09D63780_stage021[];
extern Vec D_09D63790_stage021[];
extern char D_09D637A0_stage021[];

extern void func_088C3B5C(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_09C75418(char *, s32);

void Unk089C0574::func_09D632A0_stage021() {
    func_088C3B5C(D_09A4F060, D_09D63760_stage021);
    func_088C493C(D_09A4F060, 0, D_09D63780_stage021, 0, 0, 0, 2, 1);
    func_088C493C(D_09A4F060, 0, D_09D63790_stage021, 0, 0x100, 0, 3, 1);
    func_09C75418(D_09D637A0_stage021, 2);
    func_09C75418(D_09D637A0_stage021, 3);
    this->func_088CACCC();
}

}
