/* unit_09D63118: module stage025 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage025.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE270_34 D_09D63600_stage025[];
extern Unk089BE590_34 D_09D63630_stage025[];
extern Unk089BE590_34 D_09D63650_stage025[];

extern void func_088C3A64(Unk09A4F060 *, Unk089BE270_34 *);
extern void func_088C4ABC(Unk09A4F060 *, unsigned char);
extern void func_088C4CAC(Unk09A4F060 *);
extern void func_088C547C(Unk09A4F060 *, Unk089BE590_34 *);

void Unk089C0864::func_09D63118_stage025() {
    func_088C3A64(D_09A4F060, D_09D63600_stage025);
    func_088C4ABC(D_09A4F060, 1);
    func_088C4CAC(D_09A4F060);
    func_088C547C(D_09A4F060, D_09D63630_stage025);
    func_088C547C(D_09A4F060, D_09D63650_stage025);
    this->func_088CACCC();
}

}
