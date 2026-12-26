/* unit_09D63118: module stage206 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage206.
 */
#include "unk_areas.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63430_stage206[];
extern char D_09D639F0_stage206[];
extern char D_09D63490_stage206[];

extern void func_088C3640(Unk09A4F060 *, s32, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C653C(Unk09A4F060 *, char *);

void Unk089C8D50::func_09D63118_stage206() {
    func_088C3640(D_09A4F060, 3, D_09D63430_stage206);
    func_088C493C(D_09A4F060, 0, D_09D639F0_stage206, 0, 0x40, 0, 6, 0);
    func_088C653C(D_09A4F060, D_09D63490_stage206);
    this->func_088CACCC();
}

}
