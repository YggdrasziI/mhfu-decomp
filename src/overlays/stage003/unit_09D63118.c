/* unit_09D63118: module stage003 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage003.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D634F0_stage003[];

extern void func_088C435C(Unk09A4F060 *arg0, s32 arg1);
extern void func_088CACCC(s32);

void func_09D63118_stage003(s32 arg0) {
    func_088C435C(D_09A4F060, (s32)D_09D634F0_stage003);
    func_088CACCC(arg0);
}
