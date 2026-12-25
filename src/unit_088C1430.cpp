/* unit_088C1430: 0x088C1430-0x088C14C8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */

#include "unk_queue.h"
#include "unk_save.h"

typedef int s32;
extern "C" {

extern Unk089CC434 *D_089CC434;
extern int memset(void *, s32, s32);
extern void func_088BF858(Unk09A44C60 *, s32);

void func_088C1430(Unk09A44C60 *arg0) {
    D_089CC434->vfunc_34(0xC, (void *)(*(s32 *)&arg0->unk10), -1, 0, 0, 1);
    D_089CC434->vfunc_34(0xD, (void *)(*(s32 *)&arg0->unk14), -1, 0, 0, 1);
    memset(arg0->unk94C, 0, sizeof(Unk09A44C60_94C));
    func_088BF858(arg0, 0);
}

}
