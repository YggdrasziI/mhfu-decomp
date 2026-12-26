/* unit_09D63118: module stage219 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage219.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63448_stage219[];
extern char D_09D63470_stage219[];
extern Unk089BE390_34 D_09D634F0_stage219[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C3F18(Unk09A4F060 *, char *);
extern void func_088C4454(Unk09A4F060 *, Unk089BE390_34 *);

void Unk089C972C::func_09D63118_stage219() {
    func_088C3640(D_09A4F060, 0, D_09D63448_stage219);
    func_088C3F18(D_09A4F060, D_09D63470_stage219);
    func_088C4454(D_09A4F060, D_09D634F0_stage219);
    this->func_088CACCC();
}

}
