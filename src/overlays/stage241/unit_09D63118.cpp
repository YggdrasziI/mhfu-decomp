/* unit_09D63118: module stage241 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage241.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63590_stage241[];
extern Vec D_09D635B0_stage241[];
extern char D_09D63580_stage241[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_09C75418(char *, s32);

void Unk089CA754::func_09D63118_stage241() {
    func_088C3640(D_09A4F060, 0, D_09D63590_stage241);
    func_088C493C(D_09A4F060, 0, D_09D635B0_stage241, 0x100, 0, 0, 1, 1);
    func_09C75418(D_09D63580_stage241, 2);
    func_09C75418(D_09D63580_stage241, 3);
    this->func_088CACCC();
}

}
