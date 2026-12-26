/* unit_09D63118: module stage254 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage254.
 */
#include "unk_areas.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern char D_09D638B0_stage254[];
extern char D_09D638D0_stage254[];
extern char D_09D638F0_stage254[];
extern char D_09D63910_stage254[];
extern char D_09D63930_stage254[];
extern char D_09D63E70_stage254[];

extern void func_088C3640(Unk09A4F060 *arg0, s32 arg1, char *arg2);
extern void func_088C4844(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *arg0, s32 arg1, char *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void func_088C6944(Unk09A4F060 *, char *);

void Unk089CB0E0::func_09D63118_stage254() {
    func_088C4844(D_09A4F060, D_09D638D0_stage254);
    func_088C4844(D_09A4F060, D_09D638F0_stage254);
    func_088C4844(D_09A4F060, D_09D63910_stage254);
    func_088C493C(D_09A4F060, 0, D_09D63E70_stage254, 0, 0, 0, 0x16, 0);
    func_088C493C(D_09A4F060, 0, D_09D63E70_stage254, 0x100, 0, 0, 4, 1);
    func_088C3640(D_09A4F060, 3, D_09D638B0_stage254);
    func_088C6944(D_09A4F060, D_09D63930_stage254);
    this->func_088CACCC();
}

}
