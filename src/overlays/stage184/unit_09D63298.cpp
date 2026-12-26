/* unit_09D63298: module stage184 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63298_stage184.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63760_stage184[];
extern Vec D_09D63780_stage184[];
extern Vec D_09D63790_stage184[];
extern char D_09D637A0_stage184[];

extern void func_088C3B5C(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_09C75418(char *arg0, s32 arg1);

void Unk089C7D28::func_09D63298_stage184() {
    func_088C3B5C(D_09A4F060, D_09D63760_stage184);
    func_088C493C(D_09A4F060, 0, D_09D63780_stage184, 0, 0, 0, 2, 1);
    func_088C493C(D_09A4F060, 0, D_09D63790_stage184, 0, 0x100, 0, 3, 1);
    func_09C75418(D_09D637A0_stage184, 2);
    func_09C75418(D_09D637A0_stage184, 3);
    this->func_088CACCC();
}

}
