/* unit_09D63118: module stage049 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage049.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D635E0_stage049[];
extern char D_09D63600_stage049[];

extern void func_088C3640(Unk09A4F060 *, s32, char *);
extern void func_088C3748(Unk09A4F060 *, s32, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage049(Unk09A4F060_0 *arg0) {
    func_088C3640(D_09A4F060, 0, D_09D635E0_stage049);
    func_088C3748(D_09A4F060, 0, D_09D63600_stage049);
    func_088CACCC(arg0);
}
