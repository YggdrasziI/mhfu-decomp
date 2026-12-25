/* unit_09D63118: module stage056 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage056.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63428_stage056[];
extern char D_09D63490_stage056[];

extern void func_088C3640(Unk09A4F060 *, s32, char *);
extern void func_088C3850(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage056(Unk09A4F060_0 *arg0) {
    func_088C3640(D_09A4F060, 2, D_09D63428_stage056);
    func_088C3850(D_09A4F060, D_09D63490_stage056);
    func_088CACCC(arg0);
}
