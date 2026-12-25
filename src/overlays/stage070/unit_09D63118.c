/* unit_09D63118: module stage070 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage070.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D633C0_stage070[];
extern char D_09D633E0_stage070[];

extern void func_088C3DE8(Unk09A4F060 *arg0, char *arg1, s32 arg2);
extern void func_088C435C(Unk09A4F060 *arg0, char *arg1);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage070(Unk09A4F060_0 *arg0) {
    func_088C3DE8(D_09A4F060, D_09D633C0_stage070, 1);
    func_088C435C(D_09A4F060, D_09D633E0_stage070);
    func_088CACCC(arg0);
}
