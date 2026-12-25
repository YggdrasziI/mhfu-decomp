/* unit_09D63118: module stage176 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage176.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D639E0_stage176[];
extern char D_09D63A10_stage176[];
extern char D_09D63F80_stage176[];
extern char D_09D63A40_stage176[];
extern char D_09D63A60_stage176[];

extern void func_088C3A64(Unk09A4F060 *arg0, char *arg1);
extern void func_088C493C(Unk09A4F060 *arg0, s32 arg1, char *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void func_088C547C(Unk09A4F060 *arg0, char *arg1);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage176(Unk09A4F060_0 *arg0) {
    func_088C3A64(D_09A4F060, D_09D639E0_stage176);
    func_088C3A64(D_09A4F060, D_09D63A10_stage176);
    func_088C493C(D_09A4F060, 0, D_09D63F80_stage176, 0, 0, 0, 6, 1);
    func_088C547C(D_09A4F060, D_09D63A40_stage176);
    func_088C547C(D_09A4F060, D_09D63A60_stage176);
    func_088CACCC(arg0);
}
