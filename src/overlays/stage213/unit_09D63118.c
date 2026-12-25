/* unit_09D63118: module stage213 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage213.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63408_stage213[];
extern char D_09D63460_stage213[];

extern void func_088C3640(Unk09A4F060 *arg0, s32 arg1, char *arg2);
extern void func_088C3850(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage213(Unk09A4F060_0 *arg0) {
    func_088C3640(D_09A4F060, 3, D_09D63408_stage213);
    func_088C3850(D_09A4F060, D_09D63460_stage213);
    func_088CACCC(arg0);
}
