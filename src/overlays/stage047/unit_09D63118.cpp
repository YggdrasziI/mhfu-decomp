/* unit_09D63118: module stage047 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage047.
 */
#include "unk_areas.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63950_stage047[];
extern char D_09D63970_stage047[];
extern char D_09D63984_stage047[];

extern void func_088C3640(Unk09A4F060 *arg0, s32 arg1, char *arg2);
extern void func_088C435C(Unk09A4F060 *arg0, char *arg1);

void Unk089C188C::func_09D63118_stage047() {
    func_088C3640(D_09A4F060, 0, D_09D63950_stage047);
    func_088C435C(D_09A4F060, D_09D63970_stage047);
    func_088C435C(D_09A4F060, D_09D63984_stage047);
    this->func_088CACCC();
}

}
