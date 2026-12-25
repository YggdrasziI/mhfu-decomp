/* unit_09D63118: module stage242 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage242.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63510_stage242[];
extern char D_09D63A80_stage242[];

extern void func_088C3640(Unk09A4F060 *arg0, s32 arg1, char *arg2);
extern void func_088C493C(Unk09A4F060 *arg0, s32 arg1, char *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage242(Unk09A4F060_0 *arg0) {
    func_088C3640(D_09A4F060, 0, D_09D63510_stage242);
    func_088C493C(D_09A4F060, 2, D_09D63A80_stage242, 0x20, 0, 0, 6, 0);
    func_088CACCC(arg0);
}
