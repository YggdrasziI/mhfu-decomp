/* unit_09D63118: module stage032 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage032.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63560_stage032[];
extern char D_09D63580_stage032[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C3F18(Unk09A4F060 *, char *);

void Unk089C0D88::func_09D63118_stage032() {
    func_088C3640(D_09A4F060, 0, D_09D63560_stage032);
    func_088C3F18(D_09A4F060, D_09D63580_stage032);
    func_088C3F18(D_09A4F060, D_09D63580_stage032);
    func_088C3F18(D_09A4F060, D_09D63580_stage032);
    func_088C3F18(D_09A4F060, D_09D63580_stage032);
    this->func_088CACCC();
}

}
