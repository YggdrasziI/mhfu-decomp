/* unit_09D63118: module stage159 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage159.
 */
#include "unk_areas.h"
#pragma exceptions off

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63468_stage159[];
extern char D_09D634C0_stage159[];

extern void func_088C435C(Unk09A4F060 *, char *);
extern void func_088C5174(Unk09A4F060 *, char *);

void Unk089C6ACC::func_09D63118_stage159() {
    func_088C435C(D_09A4F060, D_09D63468_stage159);
    func_088C5174(D_09A4F060, D_09D634C0_stage159);
    this->func_088CACCC();
}

}
