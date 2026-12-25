/* unit_09D63118: module stage064 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage064.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D639A0_stage064[];
extern char D_09D63F70_stage064[];
extern char D_09D63F80_stage064[];
extern char D_09D63A40_stage064[];

extern void func_088C354C(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C526C(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage064(Unk09A4F060_0 *arg0) {
    func_088C354C(D_09A4F060, D_09D639A0_stage064);
    func_088C493C(D_09A4F060, 4, D_09D63F70_stage064, 0, 0x200, 0, 3, 1);
    func_088C493C(D_09A4F060, 1, D_09D63F80_stage064, 0x100, 0, 0, 0xA, 1);
    func_088C526C(D_09A4F060, D_09D63A40_stage064);
    func_088CACCC(arg0);
}
