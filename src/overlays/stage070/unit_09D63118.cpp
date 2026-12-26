/* unit_09D63118: module stage070 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage070.
 */
#include "unk_areas.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern char D_09D633C0_stage070[];
extern char D_09D633E0_stage070[];

extern void func_088C3DE8(Unk09A4F060 *arg0, char *arg1, s32 arg2);
extern void func_088C435C(Unk09A4F060 *arg0, char *arg1);

void Unk089C2970::func_09D63118_stage070() {
    func_088C3DE8(D_09A4F060, D_09D633C0_stage070, 1);
    func_088C435C(D_09A4F060, D_09D633E0_stage070);
    this->func_088CACCC();
}

}
