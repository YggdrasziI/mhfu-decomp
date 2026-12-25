/* unit_09D63118: module stage025 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage025.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63600_stage025[];
extern char D_09D63630_stage025[];
extern char D_09D63650_stage025[];

extern void func_088C3A64(Unk09A4F060 *, char *);
extern void func_088C4ABC(Unk09A4F060 *, s32);
extern void func_088C4CAC(Unk09A4F060 *);
extern void func_088C547C(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage025(Unk09A4F060_0 *arg0) {
    func_088C3A64(D_09A4F060, D_09D63600_stage025);
    func_088C4ABC(D_09A4F060, 1);
    func_088C4CAC(D_09A4F060);
    func_088C547C(D_09A4F060, D_09D63630_stage025);
    func_088C547C(D_09A4F060, D_09D63650_stage025);
    func_088CACCC(arg0);
}
